# 🌙 Arduino-nightlight
An LED that turns on in the dark, using an Arduino UNO and a light sensor (LDR)

## Parts
- Arduino UNO
- LDR (light sensor)
- LED and its resistor
- Breadboard and jumper wires

## Wiring
- LDR: one leg to A0, the other to GND
- LED: long leg to pin 13, short leg to GND, with the resistor in series

  <img width="597" height="520" alt="Screenshot 2026-12-25 115718" src="https://github.com/user-attachments/assets/6ce5dec1-9cf8-4d69-b57a-ea936d3fac0c" />


## How it works
The Arduino's internal pull-up resistor forms a voltage divider with the LDR,
so no external sensor resistor is needed. The reading rises as it gets darker,
and the LED turns on above the threshold. Adjust the threshold for your room.

