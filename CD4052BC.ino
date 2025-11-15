#define fm 3
#define am 4
#define ble 5
#define sw 6
#define A 0
#define B 1
#define M 2

void setup() {
  pinMode(fm, INPUT_PULLDOWN);
  pinMode(am, INPUT_PULLDOWN);
  pinMode(ble, INPUT_PULLDOWN);
  pinMode(sw, INPUT_PULLDOWN);
  pinMode(A, OUTPUT); //A
  pinMode(B, OUTPUT); //B
  pinMode(M, OUTPUT);
}

void loop() {
/*
 *   B  |  A
 *   0  |  0  | ch0 fm
 *   0  |  1  | ch1 am
 *   1  |  0  | ch2 ble
 *   1  |  1  | ch3 sw
 */

  if(digitalRead(fm == LOW) && digitalRead(am == LOW) && digitalRead(ble == LOW) && digitalRead(sw == LOW)){
    digitalWrite(M, HIGH);   
  }
  if(digitalRead(fm == HIGH) && digitalRead(am == LOW) && digitalRead(ble == LOW) && digitalRead(sw == LOW)){
    digitalWrite(A, LOW);  
    digitalWrite(B, LOW);
    digitalWrite(M, LOW);   
  }
  if(digitalRead(fm == LOW) && digitalRead(am == HIGH) && digitalRead(ble == LOW) && digitalRead(sw == LOW)){
    digitalWrite(A, HIGH);  
    digitalWrite(B, LOW);  
    digitalWrite(M, LOW); 
  }

  if(digitalRead(fm == LOW) && digitalRead(am == LOW) && digitalRead(ble == HIGH) && digitalRead(sw == LOW)){
    digitalWrite(A, LOW);  
    digitalWrite(B, HIGH);  
    digitalWrite(M, LOW); 
  }
  if(digitalRead(fm == LOW) && digitalRead(am == LOW) && digitalRead(ble == LOW) && digitalRead(sw == HIGH)){
    digitalWrite(A, HIGH);  
    digitalWrite(B, HIGH);  
    digitalWrite(M, LOW); 
  }
}
