# MegaWeather Station

An Arduino Mega weather station that measures temperature, humidity, and light level using a DHT11 sensor and photoresistor.

## Features

- Reads temperature in Fahrenheit and Celsius
- Reads humidity percentage
- Reads light level using a photoresistor
- Displays live data in the Arduino Serial Monitor
- Built with an Arduino Mega 2560

## Hardware Used

- Arduino Mega 2560
- DHT11 temperature and humidity sensor
- Photoresistor
- 10k resistor
- Breadboard
- Jumper wires

## Wiring

### DHT11

| DHT11 Pin | Arduino Mega |
|---|---|
| S | Digital Pin 2 |
| + | 5V |
| - | GND |

### Photoresistor

| Part | Connection |
|---|---|
| One photoresistor leg | 5V |
| Other photoresistor leg | A0 |
| One 10k resistor leg | A0 |
| Other 10k resistor leg | GND |

## How It Works

The DHT11 measures temperature and humidity. The photoresistor measures light level through an analog voltage divider. The Arduino prints the data to the Serial Monitor every 2 seconds.

## Future Improvements

- Add an LCD screen
- Add data logging
- Add a case/enclosure
- Add graphs using Python
- Add pressure sensor support