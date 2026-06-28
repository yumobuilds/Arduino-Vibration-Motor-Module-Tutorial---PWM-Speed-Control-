const int motorPin = 3;

void setup() {
}

void loop() {

  // Slowly increase vibration
  for (int i = 0; i <= 255; i++) {
    analogWrite(motorPin, i);
    delay(10);
  }

  // Slowly decrease vibration
  for (int i = 255; i >= 0; i--) {
    analogWrite(motorPin, i);
    delay(10);
  }
}