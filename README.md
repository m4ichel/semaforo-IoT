# Atividade - Semáforo com Ponteiros

## Processo de montagem:

Primeiramente, o ESP32 foi conectado à protoboard com alguns de seus pinos ligados a fios. Os fios verde, amarelo e vermelho foram conectados às saídas 12, 13 e 14, cada uma delas podendo ser ativada ou desativada independentemente uma da outra. Cada um desses fios foi ligado a outro fio (agora macho-fêmea ao invéz de macho-macho) e enfim a um LED com cor correspondente à cor do fio (os fios macho-fêmea não possuem cores representativas por conta da falta de opções no material). Depois disso, cada LED também é conectado a um resistor próprio. Por fim, todos os resistores são ligados ao polo negativo do circuíto na saída GND.

## Tabela de especificações:

| **Componente** | **Descrição / Função** | **Especificações** |
| --- | --- | --- |
| **Microcontrolador (ESP32)** | Unidade de controle principal responsável por alternar os estados do semáforo. | Alimentação: 3.3V / 5V<br>Pinos digitais configuráveis como OUTPUT |
| **LED Verde** | Indica o estado “seguir” do semáforo. | Tensão: 2.0V<br>Corrente: 20 mA |
| **LED Amarelo** | Indica o estado de “atenção”. | Tensão: 2.0V<br>Corrente: 20 mA |
| **LED Vermelho** | Indica o estado “parar” do semáforo. | Tensão: 2.0V<br>Corrente: 20 mA |
| **Resistores (3x)** | Limitam a corrente nos LEDs. | 220 Ω |
| **Fonte de Alimentação / USB** | Fornece energia ao ESP32. | 5 V DC / 500 mA |
| **Protoboard e Jumpers** | Permitem montagem do circuito sem solda. | - |

## Correção da atividade:

"A montagem está bem documentada, com imagens e vídeo comprovando quem fez. O código  também é funcional e cumpre o objetivo proposto com a utilização de ponteiros, como foi pedido na aula. Além disso, a documentação está bem organizada e os fios, também. Entretanto, não foi adicionado um elemento a mais no circuito."

Atividade feita por **Lucas Michel Pereira** e corrigido por **Sofia Della Zuana Arone** e **Cristiano Benites**