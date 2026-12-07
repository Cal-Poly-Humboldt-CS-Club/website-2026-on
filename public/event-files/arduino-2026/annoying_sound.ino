void setup() {
  pinMode(11, OUTPUT);
}

void loop() {
  for (int i = 1000; i > 400; i -= 1) {
    digitalWrite(11, HIGH);
    delayMicroseconds(i);
    digitalWrite(11, LOW);
    delayMicroseconds(i);
  }
  delay(100);
  for (int i = 1000; i < 1000; i += 1) {
    digitalWrite(11, HIGH);
    delayMicroseconds(i);
    digitalWrite(11, LOW);
    delayMicroseconds(i);
  }
}
