#define LED_VERMELHO 14
#define LED_AMARELO 13
#define LED_VERDE 12

int estadoSistema = 0;
int intervalo = 0;

// Criação de ponteiros para apontar para as variáveis
int* ptrEstado = &estadoSistema;
int* ptrIntervalo = &intervalo;

void setup() {
  Serial.begin(115200);
  Serial.println("Simulação iniciada!");

  // Define os LEDs como saídas
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AMARELO, OUTPUT);
  pinMode(LED_VERMELHO, OUTPUT);
}

// Função que usa o ponteiro para mudar o estado
void atualizarEstado(int* estadoPtr) {
  if (*estadoPtr < 2) {
    *estadoPtr = *estadoPtr + 1;
  } else {
    *estadoPtr = 0;
  }
}

// Função que atualiza os LEDs e também altera o intervalo para cada um
void atualizarSemaforo(int* estadoPtr, int* intervaloPtr) {
  if (*estadoPtr == 0) {
    digitalWrite(LED_VERDE, HIGH);
    digitalWrite(LED_AMARELO, LOW);
    digitalWrite(LED_VERMELHO, LOW);
    *intervaloPtr = 4000;
  } 
  else if (*estadoPtr == 1) {
    digitalWrite(LED_VERDE, LOW);
    digitalWrite(LED_AMARELO, HIGH);
    digitalWrite(LED_VERMELHO, LOW);
    *intervaloPtr = 2000;
  } 
  else if (*estadoPtr == 2) {
    digitalWrite(LED_VERDE, LOW);
    digitalWrite(LED_AMARELO, LOW);
    digitalWrite(LED_VERMELHO, HIGH);
    *intervaloPtr = 6000;
  }
}

// Junta as duas funções usando os ponteiros criados no início
void atualizarSistema() {
  atualizarEstado(ptrEstado);
  atualizarSemaforo(ptrEstado, ptrIntervalo);
}

void loop() {
  atualizarSistema();
  delay(*ptrIntervalo);
}
