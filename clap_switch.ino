const int sensor = 7;
const int relay = 13;

int state = LOW;

void setup() {
  pinMode(sensor, INPUT);
  pinMode(relay, OUTPUT);
}

void loop() {
  int clap = digitalRead(sensor);

  if (clap == LOW) {        // clap detected
    state = !state;         // toggle state
    digitalWrite(relay, state);
    delay(300);             // debounce delay
  }
}
