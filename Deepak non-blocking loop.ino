const int LED1 = 2;
const int LED2 = 4;

unsigned long previousTime1 = 0;
unsigned long previousTime2 = 0;

const unsigned long interval1 = 1000;
const unsigned long interval2 = 2000;

bool ledState1 = LOW;
bool ledState2 = LOW;

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - previousTime1 >= interval1) {
    previousTime1 = currentTime;
    ledState1 = !ledState1;
    digitalWrite(LED1, ledState1);
  }

  if (currentTime - previousTime2 >= interval2) {
    previousTime2 = currentTime;
    ledState2 = !ledState2;
    digitalWrite(LED2, ledState2);
  }
}
