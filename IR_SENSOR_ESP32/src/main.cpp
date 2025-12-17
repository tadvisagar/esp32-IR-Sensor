#include <Arduino.h>
#define IR_SENSOR_PIN 27
#define OUTPUTPIN 2   
void setup() {
  Serial.begin(115200);
  pinMode(IR_SENSOR_PIN, INPUT);
  pinMode(OUTPUTPIN, OUTPUT);  
  Serial.println("IR  detection Sensor Started");
}

void loop() {
  int sensorState = digitalRead(IR_SENSOR_PIN);

  if (sensorState == LOW) {
    Serial.println("Object Detected then led ON");
    digitalWrite(OUTPUTPIN, HIGH);  
  } else {
    Serial.println("No Object then led OFF");
    digitalWrite(OUTPUTPIN, LOW);  
  }

  delay(500);
}
