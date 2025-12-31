int now = 8;
int led = 13;
int longleds = 4;
int now2 = 7;
int longleds2 = 5;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.write("hello");
  pinMode(now, INPUT);
  pinMode(now2, INPUT);
  pinMode(led, OUTPUT);
  pinMode(longleds, OUTPUT);
  pinMode(longleds2, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int solution = digitalRead(now);
  int solution2 = digitalRead(now2);
  if (solution == HIGH || solution2 == HIGH) {
   Serial.write("now's activated");
   digitalWrite(led, HIGH); 
   digitalWrite(longleds, HIGH);
   digitalWrite(longleds2, HIGH);
   delay(18000);
  }
  else {
    digitalWrite(led, LOW);
    digitalWrite(longleds, LOW);
    digitalWrite(longleds2, LOW);
  }
}
