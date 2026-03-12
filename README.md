# LED Button Control

## What it does
Controls an LED using a push button on an ESP32-S3.
Pressing the button turns the LED on, releasing it turns it off.

## Hardware
- Freenove ESP32-S3 WROOM
- 220Ω resistor (current limiting for LED)
- 2x 10kΩ resistors (pull-down for button)
- LED connected to GPIO pin 2
- Push button connected to GPIO pin 13

## Built with
- C++
- PlatformIO
- Arduino framework