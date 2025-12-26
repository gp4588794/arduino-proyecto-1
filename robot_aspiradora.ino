int IN7 = 15;      
int IN8 = 2;     
int IN9 = 4;
int IN10 = 5;
int TRIG = 18;      // trigger en pin 10
int ECO = 19;      // echo en pin 9      
int DURACION;
int DISTANCIA;
int pulsador = 21;
int pulsador1 = 22;
int pulsador2 = 23;
int pulsadorvalue = 0;
int pulsadorvalue2 = 1;

void setup() {
  pinMode(IN10, OUTPUT);  
  pinMode(IN9, OUTPUT);   
  pinMode(IN8, OUTPUT);
  pinMode(IN7, OUTPUT);
  pinMode(TRIG, OUTPUT);  // trigger como salida
  pinMode(ECO, INPUT);
  pinMode(pulsador, INPUT);   
  Serial.begin(9600);     // inicializacion de comunicacion serial a 9600 bps

}

void loop() { 
  
    digitalWrite(IN7, HIGH);
    digitalWrite(IN8, LOW);
    digitalWrite(IN9, HIGH);
    digitalWrite(IN10, LOW);

    if (DISTANCIA <= 20 && DISTANCIA >=0){
      digitalWrite(IN9, LOW);
      digitalWrite(IN10, HIGH);
      delay(DISTANCIA * 10);
    
      pulsadorvalue = digitalRead(pulsador);
      if (pulsadorvalue==1){
      digitalWrite(IN7, LOW);
      digitalWrite(IN8, HIGH);
      digitalWrite(IN9, LOW);
      digitalWrite(IN10, HIGH);
      delay(300);

      digitalWrite(IN7, LOW);
      digitalWrite(IN8, HIGH);
      delay(300);

      digitalWrite(IN7, HIGH);
      digitalWrite(IN8, LOW);
      digitalWrite(IN9, HIGH);
      digitalWrite(IN10, LOW);
      delay(pulsadorvalue = digitalRead(pulsador));
    }else{
      digitalWrite(IN7, HIGH);
      digitalWrite(IN8, LOW);
      digitalWrite(IN9, HIGH);
      digitalWrite(IN10, LOW);
    }

      pulsadorvalue = digitalRead(pulsador1);
      if (pulsadorvalue==1){
      digitalWrite(IN7, LOW);
      digitalWrite(IN8, HIGH);
      digitalWrite(IN9, LOW);
      digitalWrite(IN10, HIGH);
      delay(300);

      digitalWrite(IN7, LOW);
      digitalWrite(IN8, HIGH);
      delay(300);

      digitalWrite(IN7, HIGH);
      digitalWrite(IN8, LOW);
      digitalWrite(IN9, HIGH);
      digitalWrite(IN10, LOW);
      delay(pulsadorvalue = digitalRead(pulsador1));
    }else{
      digitalWrite(IN7, HIGH);
      digitalWrite(IN8, LOW);
      digitalWrite(IN9, HIGH);
      digitalWrite(IN10, LOW);
    }

      pulsadorvalue = digitalRead(pulsador2);
      if (pulsadorvalue==1){
      digitalWrite(IN7, LOW);
      digitalWrite(IN8, HIGH);
      digitalWrite(IN9, LOW);
      digitalWrite(IN10, HIGH);
      delay(300);

      digitalWrite(IN7, LOW);
      digitalWrite(IN8, HIGH);
      delay(300);

      digitalWrite(IN7, HIGH);
      digitalWrite(IN8, LOW);
      digitalWrite(IN9, HIGH);
      digitalWrite(IN10, LOW);
      delay(pulsadorvalue = digitalRead(pulsador2));
    }else{
      digitalWrite(IN7, HIGH);
      digitalWrite(IN8, LOW);
      digitalWrite(IN9, HIGH);
      digitalWrite(IN10, LOW);
    }

         
  digitalWrite(TRIG, HIGH);     // generacion del pulso a enviar
  delay(1);       // al pin conectado al trigger
  digitalWrite(TRIG, LOW);    // del sensor
  
  DURACION = pulseIn(ECO, HIGH);  // con funcion pulseIn se espera un pulso
            // alto en Echo
  DISTANCIA = DURACION / 45.2;    // distancia medida en centimetros
  delay(200);       // demora entre datos
    }
}

 
