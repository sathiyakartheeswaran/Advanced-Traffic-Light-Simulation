int Lr = 2, Ly = 3, Lg = 4;
int Sr = 5, Sy = 6, Sg = 7;
int Rr = 8, Ry = 9, Rg = 10;
void setup() {
  for(int i = 2; i <= 10; i++){
    pinMode(i, OUTPUT);
  }
}
void allOff() {
  for(int i = 2; i <= 10; i++){
    digitalWrite(i, LOW);
  }
}
void loop() {
  // STEP 1
  allOff();
  digitalWrite(Lg, HIGH);
  digitalWrite(Sy, HIGH);
  digitalWrite(Rr, HIGH);
  delay(3000);
  // STEP 2
  allOff();
  digitalWrite(Lr, HIGH);
  digitalWrite(Sg, HIGH);
  digitalWrite(Ry, HIGH);
  delay(3000);
  // STEP 3
  allOff();
  digitalWrite(Ly, HIGH);
  digitalWrite(Sr, HIGH);
  digitalWrite(Rg, HIGH);
  delay(3000);
}

