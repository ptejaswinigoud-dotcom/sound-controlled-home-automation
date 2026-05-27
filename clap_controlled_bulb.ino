int soundSensor = 2;
int relay = 8;
int state = LOW;
int clapDetected = 0;

void setup() {
  pinMode(soundSensor, INPUT);
  pinMode(relay, OUTPUT);
  digitalWrite(relay, LOW);
  Serial.begin(9600);
}

void loop() {
  int sound = digitalRead(soundSensor);
  if (sound == HIGH) {
    clapDetected = 1;
    delay(300);
  }
  if (clapDetected == 1) {
    state = !state;
    digitalWrite(relay, state);
    Serial.print("Bulb: ");
    Serial.println(state ? "ON" : "OFF");
    clapDetected = 0;
  }
}