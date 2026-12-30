# Soil Moisture Measuring System
 [TinkerCad simulation](https://www.tinkercad.com/things/dfAvibRYmBo-soil-moisture-sensor/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fdashboard%2Fdesigns%2Fall)
 
![Project](images/Captură%20de%20ecran%202026-12-22%20122051.png)

>This simulation was designed and tested exclusively on TinkerCad Circuits.

## Project Description
 This project uses an **Arduino Uno** to which a **resistive moisture sensor** is connected, measuring the resistance between the two probes stuck in the soil, thus determinating it's humidity.
 
 The humidity states are displayed on an **I2C LCD1602** Display.

 ## How It Works
  1. Read the value of the resistance between the two probes
  2. Determine the humidity percentage and the corresponding state for that value
  3. Display the corresponding state of humidity and the given percentage

## Components
 - Arduino Uno
 - Resistive Moisture Sensor
 - I2C LCD1602 Display (PCF8574-based type, 39 (0x27) address)

## Connections
| Component | Pin | Arduino Pin |
|:---------:|:---:|:-----------:|
| M. Sensor | VCC^| 5V          |
| M. Sensor | GND^| GND         |
| M. Sensor | SIG^| A0          |
| LCD       | GND | GND         |
| LCD       | VCC | 5V          |
| LCD       | SDA | A4          |
| LCD       | SCL | A5          |

 ^ The respective pins are part of the first row of pins starting from the top of the sensor, the second row that's bellow doesn't require any connections to the Arduino.
