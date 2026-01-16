// audio level indicator with LEDs
int signalPin = A3;
int indicators[5] = { 2, 3, 4, 5, 6 };

void setup() {
  Serial.begin(9600);
  pinMode(signalPin, INPUT);
  for (int i = 2; i < 7; i++) {
    pinMode(i, OUTPUT);
  }  // end for
}  // end setup

void loop() {

  int rawValues = analogRead(signalPin);
  Serial.println(rawValues);

  if (rawValues > 30) {
    digitalWrite(indicators[0], HIGH);
  } else {
    digitalWrite(indicators[0], LOW);
  }  // first led

  if (rawValues > 200) {
    digitalWrite(indicators[1], HIGH);
  } else {
    digitalWrite(indicators[1], LOW);
  }  // second led

  if (rawValues > 400) {
    digitalWrite(indicators[2], HIGH);
  } else {
    digitalWrite(indicators[2], LOW);
  }  // third led

  if (rawValues > 600) {
    digitalWrite(indicators[3], HIGH);
  } else {
    digitalWrite(indicators[3], LOW);
  }  // fourth led

  if (rawValues > 800) {
    digitalWrite(indicators[4], HIGH);
  } else {
    digitalWrite(indicators[4], LOW);
  }  // fifth led
  delay(50);
}  // end loop
