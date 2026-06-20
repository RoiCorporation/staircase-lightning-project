#include "LowPower.h"


// Pinout.
const int touchbutton1Pin = 2;
const int ledStripControlPin = 4;
const int touchbutton2Pin = 3;


/**
 * ISR to turn on the led strip for 18 seconds when any of the touchbuttons
 * is pressed.
 */
void turnOnLedStrip() {
  digitalWrite(ledStripControlPin, HIGH);

  LowPower.powerDown(SLEEP_8S, ADC_OFF, BOD_OFF);
  LowPower.powerDown(SLEEP_4S, ADC_OFF, BOD_OFF);
}


/**
 * Setup method to configure the mode of all the pins.
 */
void setup() {
  pinMode(touchbutton1Pin, INPUT_PULLUP);
  pinMode(touchbutton2Pin, INPUT_PULLUP);
  pinMode(ledStripControlPin, OUTPUT);
}


/**
 * Continuous loop to set up the ISRs for the touchbuttons and activate the
 * board's low power mode.
 */
void loop() {
  digitalWrite(ledStripControlPin, LOW);
  attachInterrupt(digitalPinToInterrupt(touchbutton1Pin), turnOnLedStrip, RISING);
  attachInterrupt(digitalPinToInterrupt(touchbutton2Pin), turnOnLedStrip, RISING);
  LowPower.powerDown(SLEEP_FOREVER, ADC_ON, BOD_ON);
}
