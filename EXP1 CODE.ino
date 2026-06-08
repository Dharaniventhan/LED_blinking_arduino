// first declaration

int green = 2;
int yellow =3;
int red = 4;

void setup()
{
  pinMode(green,OUTPUT);
  pinMode(yellow,OUTPUT);
  pinMode(red,OUTPUT);
}

void loop()
{
  digitalWrite(green,HIGH);
  delay(1000); //1000ms=1sec
  digitalWrite(green,LOW);
  digitalWrite(red,HIGH);
  delay(1000);
  digitalWrite(red,LOW);
  digitalWrite(yellow,HIGH);
  delay(1000);
  digitalWrite(yellow,LOW);
  
}