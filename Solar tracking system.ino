/*
 * Solar Tracking System
 * 
 * Author: afeez
 * 
 * This program controls a single-axis solar tracker. It uses two Light Dependent Resistors (LDRs)
 * to detect the direction of the brightest light source and a servo motor to orient a solar panel
 * towards it, maximizing light exposure.
 */

// Include the Servo library to control the servo motor
#include <Servo.h>

// Define the analog pins connected to the LDR sensors
const int LDR1_PIN = A0; // LDR for one side
const int LDR2_PIN = A1; // LDR for the other side

// Define the sensitivity threshold. The servo will not move if the difference
// in light levels between the two LDRs is less than this value.
// You can adjust this value for sensitivity.
const int ERROR_THRESHOLD = 10;

// Define the servo motor's data pin
const int SERVO_PIN = 11;

// Variable to store the servo's current position (angle)
int servoPosition = 90; // Initial position at 90 degrees (center)

// Create a Servo object to control the servo motor
Servo servo;

// The setup function runs once when you press reset or power the board
void setup() {
  // Attach the servo object to the servo pin
  servo.attach(SERVO_PIN);
  
  // Move the servo to its initial starting position
  servo.write(servoPosition);
  
  // Wait for 1 second to allow the servo to reach the initial position
  delay(1000);
}

// The loop function runs over and over again forever
void loop() {
  // Read the analog values from the two LDR sensors
  int ldr1Value = analogRead(LDR1_PIN);
  int ldr2Value = analogRead(LDR2_PIN);

  // Calculate the absolute difference between the two sensor readings
  int difference = abs(ldr1Value - ldr2Value);

  // Check if the light difference is greater than the error threshold
  if (difference > ERROR_THRESHOLD) {
    // If LDR1 has more light, the sun is more on that side
    if (ldr1Value > ldr2Value) {
      // Move the servo one degree to the left (decrement position)
      servoPosition--;
    }
    // If LDR2 has more light, the sun is more on that side
    if (ldr1Value < ldr2Value) {
      // Move the servo one degree to the right (increment position)
      servoPosition++;
    }
  }
  // If the difference is within the threshold, the panel is facing the light, so do nothing.

  // Constrain the servo position to be within the valid range of 0-180 degrees
  // to prevent the servo from trying to move beyond its limits.
  servoPosition = constrain(servoPosition, 0, 180);

  // Send the updated position to the servo motor
  servo.write(servoPosition);
  
  // Add a small delay to control the speed of the tracking.
  // A smaller delay means faster tracking.
  delay(80);
}