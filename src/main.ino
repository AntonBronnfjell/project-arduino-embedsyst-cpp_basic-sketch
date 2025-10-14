const int ledPIN = 9;

int option;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPIN, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
if (Serial.available()>0){
  char option = Serial.read();

if(option >= '1' && option <= '9')
{
  option -= '0';
  for(int i=0; i<option;i++){
    digitalWrite(ledPIN, HIGH);
    delay(100);
    digitalWrite(ledPIN, LOW);
    delay(200);
  }
  }
}
}
