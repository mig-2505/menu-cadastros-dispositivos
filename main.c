#include <stdio.h>    // Biblioteca para entrada e saída
#include <stdlib.h>   // Biblioteca para alocação dinâmica de memória
#include <string.h>   // Biblioteca para manipulação de strings
#include <time.h>     // Bibliteca para adicionar tempo

// Definição da estrutura 'dispositivo'
struct dispositivo
{
    char nome[50];      // Nome do dispositivo
    float consumo;      // Consumo estimado em kWh
    int prioridade;     // Prioridade: 1 = Alta, 2 = Média, 3 = Baixa
};

// Função para cadastrar um dispositivo
void cadastro(struct dispositivo *v)
{
    printf("====Cadastro do Dispositivo====\n\n");

    printf("Digite seu nome:\n");
    scanf(" %[^\n]", v->nome);    // Lê o nome do dispositivo (com espaços)

    printf("Digite o consumo:\n");
    scanf("%f", &v->consumo);     // Lê o consumo de energia

    // Validação da prioridade
    do
    {
        printf("Digite a prioridade: (1-Alta, 2-Medio, 3-Baixo): \n");
        scanf("%d", &v->prioridade);

        if (v->prioridade < 1 || v->prioridade > 3)
        {
            printf("Tipo invalido. Tente Novamente.\n");
        }
    } while (v->prioridade < 1 || v->prioridade > 3);
}

// Função para exibir um dispositivo
void exibir(struct dispositivo *v)
{
    printf("==== Lista de Cadastros ====\n\n");

    printf("Nome: %s\n", v->nome);
    printf("Consumo: %.2f kWh\n", v->consumo);

    // Exibe a prioridade com descrição
    switch (v->prioridade)
    {
    case 1:
        printf("Prioridade: Alta - Este dispositivo deve ser monitorado de perto!\n");
        break;
    case 2:
        printf("Prioridade: Media - Este dispositivo é importante, mas não crítico.\n");
        break;
    case 3:
        printf("Prioridade: Baixa - Este dispositivo pode ser monitorado com menos frequência.\n");
        break;
    default:
        printf("Prioridade: Inválida\n");
        break;
    }
    printf("\n");
}

// Função para ordenar os dispositivos por prioridade (Bubble Sort)
void ordenar_por_prioridade(struct dispositivo *lista, int total)
    
{
    int contador_comparacoes = 0; //contador

    for (int i = 0; i < total - 1; i++)
    {
        for (int j = 0; j < total - i - 1; j++)
        {   
            contador_comparacoes++;
            // Se o próximo tiver prioridade menor (mais importante), faz a troca
            if (lista[j].prioridade > lista[j + 1].prioridade)
            {
                struct dispositivo temp = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = temp;
            }
        }
    }

    printf("Comparações Bubble Sort: %d\n", contador_comparacoes);
}

// Função para simular o consumo de energia com base nas prioridades
void simular_consumo(struct dispositivo *lista, int total, float energia_disponivel)
{
    if (total == 0)
    {
        printf("Nenhum dispositivo cadastrado para simular.\n");
        return;
    }

    // Ordena os dispositivos pela prioridade antes de simular
    ordenar_por_prioridade(lista, total);

    printf("==== Simulação de Consumo Inteligente ====\n");
    float energia_usada = 0.0;
    printf("Energia disponível: %.2f kWh\n", energia_disponivel);

    for (int i = 0; i < total; i++)
    {
        // Se houver energia suficiente, liga o dispositivo
        if (energia_usada + lista[i].consumo <= energia_disponivel)
        {
            energia_usada += lista[i].consumo;
            printf("✔ Ligado: %s (%.2f kWh)\n", lista[i].nome, lista[i].consumo);
        }
        else
        {
            // Caso contrário, mantém desligado
            printf("✖ Desligado: %s (%.2f kWh)\n", lista[i].nome, lista[i].consumo);
        }
    }

    printf("Total de energia consumida: %.2f kWh\n", energia_usada);
    printf("Energia restante: %.2f kWh\n\n", energia_disponivel - energia_usada);
}

void exibir_todos_ordenados(struct dispositivo *lista, int total) {

    int contador_comparacoes = 0;//contador

    // selection sort por prioridade
    for (int i = 0; i < total - 1; i++) {
        int min = i;
        for (int j = i + 1; j < total; j++) {
            contador_comparacoes++;
            if (lista[j].prioridade < lista[min].prioridade)
                min = j;
        }
        struct dispositivo temp = lista[i];
        lista[i] = lista[min];
        lista[min] = temp;
    }

    printf("Comparações Selection Sort: %d\n", contador_comparacoes);

    // exibe todos
    for (int i = 0; i < total; i++) {
        exibir(&lista[i]);
    }
}

int main()
{
    struct dispositivo *frota = NULL;  // Ponteiro para vetor de dispositivos
    int total = 0;                     // Quantidade de dispositivos cadastrados
    int opcao;                         // Opção do menu
    int capacidade = 2;                // Capacidade inicial do vetor

    // Aloca memória inicial para 2 dispositivos
    frota = malloc(sizeof(struct dispositivo) * capacidade);

    if (frota == NULL)
    {
        printf("Erro ao alocar memória.\n");
        return 1;
    }

    // Menu principal
    do
    {
        printf("1 - Cadastro do dispositivo\n");
        printf("2 - Exibir dispositivos\n");
        printf("3 - Simular consumo inteligente\n");
        printf("4 - Exibir todos de forma ordenada\n");
        printf("5 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            // Verifica se precisa realocar memória para mais dispositivos
            if (total == capacidade)
            {
                capacidade *= 2;  // Dobra a capacidade
                struct dispositivo *temp = realloc(frota, sizeof(struct dispositivo) * capacidade);
                if (temp == NULL)
                {
                    printf("Erro ao realocar memória.\n");
                    free(frota);
                    return 1;
                }
                frota = temp;  // Atualiza o ponteiro
            }
            // Realiza o cadastro
            cadastro(&frota[total]);
            total++;
        }
        else if (opcao == 2)
        {
            // Exibe todos os dispositivos cadastrados
            if (total == 0)
            {
                printf("Nenhum cadastro no sistema.\n");
            }
            else
            {
                for (int i = 0; i < total; i++)
                {
                    exibir(&frota[i]);
                }
            }
        }
        else if (opcao == 3)
        {
            float energia;
            printf("Informe a energia disponível (em kWh): ");
            scanf("%f", &energia);

            clock_t inicio = clock();               
            simular_consumo(frota, total, energia);
            clock_t fim = clock();

            double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
            printf("Tempo Bubble Sort: %.6f segundos\n", tempo);
        }
        else if(opcao == 4){
            if(total == 0)
                printf("Nenhum cadastro no sistema\n");
            else             
                printf("Mostrando de forma ordenada\n");

                clock_t inicio = clock(); 
                exibir_todos_ordenados(frota, total);
                clock_t fim = clock();

                double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;
                printf("Tempo Selection Sort: %.6f segundos\n", tempo);
        
        }
        
        else if (opcao != 5)
        {
            printf("Opção inválida. Tente novamente.\n");
        }
    } while (opcao != 5);

    printf("Saindo do programa\n");

    free(frota);  // Libera a memória alocada
    return 0;
}
