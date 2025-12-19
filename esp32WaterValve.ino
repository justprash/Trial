#define s1 13
#define s2 14
#define h0 32
#define hl 33
#define hr 25
#define m1 26
#define m2 27

void setup() {
  // put your setup code here, to run once:
  pinMode(s1, INPUT_PULLUP);
  pinMode(s2, INPUT_PULLUP);
  pinMode(h0, INPUT);
  pinMode(hl, INPUT);
  pinMode(hr, INPUT);
  pinMode(m1, OUTPUT);
  pinMode(m2, OUTPUT);
  digitalWrite(m1, LOW);  // Turn to off pos for initialization
  digitalWrite(m2, HIGH);
  while (digitalRead(h0)) {
    delay(1);
  }
  digitalWrite(m1, HIGH);
  digitalWrite(m2, HIGH);
  Serial.begin(115200);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (!digitalRead(s1) || !digitalRead(s2)) {
    delay(500);
    if (!digitalRead(s1) && !digitalRead(s2)) {
      if (!digitalRead(hl)) {
        digitalWrite(m1, LOW);  // Turn to off pos for initialization
        digitalWrite(m2, HIGH);
        while (digitalRead(h0)) {
          delay(1);
        }
        digitalWrite(m1, HIGH);
        digitalWrite(m2, HIGH);
      } else if (!digitalRead(hr)) {
        digitalWrite(m2, LOW);  // Turn to off pos for initialization
        digitalWrite(m1, HIGH);
        while (digitalRead(h0)) {
          delay(1);
        }
        digitalWrite(m1, HIGH);
        digitalWrite(m2, HIGH);
      } else if (digitalRead(h0)) {
        digitalWrite(m2, LOW);  // Turn to off pos for initialization
        digitalWrite(m1, HIGH);
        while (digitalRead(h0)) {
          delay(1);
        }
        digitalWrite(m1, HIGH);
        digitalWrite(m2, HIGH);
      }
    } else if (!digitalRead(s1)) {
      digitalWrite(m2, LOW);  // Turn to off pos for initialization
      digitalWrite(m1, HIGH);
      while (digitalRead(hl)) {
        delay(1);
      }
      digitalWrite(m1, HIGH);
      digitalWrite(m2, HIGH);
    } else if (!digitalRead(s2)) {
      digitalWrite(m1, LOW);  // Turn to off pos for initialization
      digitalWrite(m2, HIGH);
      while (digitalRead(hr)) {
        delay(1);
      }
      digitalWrite(m1, HIGH);
      digitalWrite(m2, HIGH);
    }
  }
}
