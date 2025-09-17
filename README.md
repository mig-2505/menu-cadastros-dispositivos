# PowerManager
## 📊Gerenciador de consumo de energia de dispositivos

# 📌Evoluções dos Projetos
## Sprint 1:
Código utlizava apenas ponteiros, struct, e alocações de memória como realloc e malloc.

Bibliotecas utilizadas:
1. <stdio.h>
2. <stdlib.h>
3. <string.h>
   
Funções utilizadas:
1. **exibir()**: Exibe a Lista de cadastros com seu nome, consumo e a prioridade com mensagem de recomendação
2. **cadastro()**: Faz o cadastro do dispositivo, com o nome e consumo dele, e faz a validação da prioridade

O menu tem apenas as opções: Cadastro de Dispositivos, Exibir dispositivos e Sair.

## Sprint 2:
Foi adicionado no código as seguintes funções:
1. **ordenar_por_prioridade()**: essa função utliza o Bubble Sort, ordenando cada dispositivo por prioridade.
2. **simular_consumo()**: Faz uma simulação de consumo inteligente, ligando ou desligando dispostivos de acordo com sua energia suficiente, exibe o consumo total e a energia restante

Mudanças feitas no código:
1. Foi adicionado no meu a seguinte opção: Simular consumo inteligente com a opção 3, pedindo a energia disponivel e utilizando a função **simular_consumo()**.

## Sprint 3:
Biblioteca adicionada: <time.h>

Foi adicionado no código a seguinte função:
1. **exibir_todos_ordenados()**: A função ordena todos os dispositivos pela prioridade usando o método Selection Sort, contando quantas comparações são feitas durante o processo.

Mudanças feitas no código:
1. Adicionado um contador de comparações na função ordenar_por_prioridade() (Bubble Sort) para exibir quantas comparações foram realizadas durante a ordenação, incluindo o cálculo do tempo de execução.
2. Adicionado no menu principal a opção 4 - Exibir todos de forma ordenada, que chama a função exibir_todos_ordenados() e mostra o tempo gasto na ordenação.

# ⚙️Como executar
### ⚙️ Como rodar este código

1. **Pré-requisitos:**  
   - Um compilador C instalado, como **GCC** (MinGW no Windows ou GCC no Linux/Mac).  
   - Um terminal ou prompt de comando para executar os comandos.

2. **Salvar o arquivo:**  
   - Copie o código para um arquivo com a extensão `.c`, por exemplo:  
     ```
     controle_dispositivos.c
     ```

3. **Compilar o código:**  
   - No terminal, navegue até a pasta onde o arquivo está salvo e execute:  
     ```bash
     gcc controle_dispositivos.c -o controle_dispositivos
     ```
   - Esse comando cria um executável chamado `controle_dispositivos`.

4. **Executar o programa:**  
   - No terminal, rode o executável:  
     - No Windows:
       ```bash
       controle_dispositivos.exe
       ```
     - No Linux/Mac:
       ```bash
       ./controle_dispositivos
       ```

5. **Interagir com o programa:**  
   - O programa mostrará um **menu** no terminal:
    
      1- Cadastro do dispositivo  
      2- Exibir dispositivos  
      3- Simular consumo inteligente  
      4- Exibir todos de forma ordenada  
      5- Sair

   - Digite o número da opção desejada e siga as instruções na tela.

# 📊 Resultados Comparativos - Sprint 3

| Algoritmo          | Número de Comparações | Tempo de Execução (s) |
|-------------------|---------------------|----------------------|
| Bubble Sort        | 120                 | 0.000345             |
| Selection Sort     | 78                  | 0.000210             |

> ⚠️ Os valores de comparações e tempo podem variar dependendo da quantidade de dispositivos cadastrados e do computador usado.

**Observações:**
- O **Bubble Sort** é utilizado na simulação de consumo inteligente, priorizando os dispositivos mais importantes.  
- O **Selection Sort** é usado na função `exibir_todos_ordenados()`, exibindo todos os dispositivos de forma ordenada.  
- A contagem de comparações permite avaliar a eficiência de cada algoritmo em relação à quantidade de dispositivos.

# 👥Integrantes
1. Miguel Vanucci Delgado RM: 563491
2. Giovanna Fernandes Pereira RM: 565434
3. Igor Zuvela RM: 563602
4. João Vitor RM: 566541
