# Arduino-Ultrasonic_Interrupt-Project
Arduino Uno project using HC - SR04 ultrasonic sensor , LED control and Hardware interrupts
Arduino Ultrasonic Sensor with Hardware Interrupt

Project Overview

This project uses an Arduino Uno and an HC-SR04 ultrasonic sensor to detect the distance of an object or hand.

When the hand approaches within 10 cm, the LED automatically turns OFF. When the hand moves away, the LED turns ON again.

A hardware interrupt is implemented using an external push button connected to digital pin 2. This allows the user to enable or disable the system.

Components Used

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- LED
- 220Ω Resistor
- Push Button
- Breadboard
- Jumper Wires

Pin Connections

Component| Arduino Pin
Ultrasonic TRIG| 9
Ultrasonic ECHO| 10
LED| 7
Push Button| 2
VCC| 5V
GND| GND

Working Principle

1. The ultrasonic sensor measures the distance.
2. The Arduino processes the distance measurement.
3. If the distance is 10 cm or less, the LED turns OFF.
4. If the distance is greater than 10 cm, the LED turns ON.
5. The push button generates a hardware interrupt to enable or disable the system.

Hardware Interrupt

The project uses "attachInterrupt()" with the FALLING trigger mode on digital pin 2.

This allows the microcontroller to respond to an external button press.

Applications

- Automatic detection systems
- Touchless control systems
- Obstacle detection
- Embedded systems learning
