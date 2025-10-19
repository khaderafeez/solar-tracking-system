# Single-Axis Solar Tracking System

A simple and effective single-axis solar tracker built with an Arduino UNO. This project automatically orients a solar panel towards the brightest light source to maximize its exposure and efficiency.

![Final Project Image](finalimage.webp)

## How It Works

The system uses two Light Dependent Resistors (LDRs) to act as "eyes" to find the direction of the brightest light.

1.  The Arduino board continuously reads the analog light intensity values from both LDRs.
2.  It then compares the values from the two sensors.
3.  If one LDR receives significantly more light than the other, the Arduino knows the panel is not facing the sun directly.
4.  The code then commands an SG90 servo motor to rotate the solar panel platform towards the LDR with the higher light reading.
5.  This process repeats, allowing the panel to slowly follow the light source as it moves.

This project implements a **single-axis tracker**, which is excellent for tracking the sun's movement from east to west throughout the day.

## Components Required

*   Arduino UNO board x 1
*   Solar panel x 1
*   SG90 servo motor x 1
*   LDR sensor x 2
*   10kΩ resistor x 2
*   Jumper wires
*   Rigifoam, Foam board, or Cardboard for the structure

## Circuit Diagram

The components are wired according to the following diagram. The LDRs are configured as voltage dividers with the 10kΩ resistors, and their outputs are connected to the Arduino's analog pins (A0 and A1). The servo motor's signal wire is connected to a PWM pin on the Arduino (pin 11).

![Circuit Diagram](circuit.png)

## Setup & Code

1.  **Build the circuit** as shown in the diagram above.
2.  **Construct the physical frame** for the solar panel and servo using your chosen materials (e.g., foam board).
3.  **Upload the code** from the `Solar tracking system.ino` file to your Arduino UNO board using the Arduino IDE.

The code is well-commented and uses the standard `Servo.h` library to control the motor's position based on the LDR readings.


