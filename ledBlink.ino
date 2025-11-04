int ledPin = 13;
int ledPin2 = 14;
int buttonPin[2] = {30,31};

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  for (int i=0; i<2; i++) {
    pinMode(buttonPin[i], INPUT);
  }
}

void loop() {
for (int i=0; i<2; i++) {
  if (digitalRead(buttonPin) = HIGH) {
 digitalWrite(ledPin, HIGH);
  digitalWrite(ledPin2, HIGH);
  delay(500);
  digitalWrite(ledPin, LOW);
  digitalWrite(ledPin2, LOW);
  delay(500);
  }
}
}
