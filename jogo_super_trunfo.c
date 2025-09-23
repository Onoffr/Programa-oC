#include <stdio.h>

// Estrutura da carta
struct Carta {
    char nome[30];
    int forca;
    int velosidade;
    int inteliguencia;
};

// Função para comparar um unico atributo
void compararSimples(struct Carta c1, struct Carta c2, int atributo) {
    if (atributo == 1) {
        if (c1.forca > c2.forca)
            printf("%s vence com maior forca!\n", c1.nome);
        else if (c1.forca < c2.forca)
            printf("%s vence com maior forca!\n", c2.nome);
        else
            printf("Empate na forca!\n");
    } else if (atributo == 2) {
        if (c1.velosidade > c2.velosidade)
            printf("%s vence com maior velosidade!\n", c1.nome);
        else if (c1.velosidade < c2.velosidade)
            printf("%s vence com maior velosidade!\n", c2.nome);
        else
            printf("Empate na velosidade!\n");
    } else if (atributo == 3) {
        if (c1.inteliguencia > c2.inteliguencia)
            printf("%s vence com maior inteliguencia!\n", c1.nome);
        else if (c1.inteliguencia < c2.inteliguencia)
            printf("%s vence com maior inteliguencia!\n", c2.nome);
        else
            printf("Empate na inteliguencia!\n");
    } else {
        printf("Opcao invalida.\n");
    }
}

// Função para comparar dois atributos
void compararAvancado(struct Carta c1, struct Carta c2, int attr1, int attr2) {
    int total1 = 0, total2 = 0;

    // Atributo 1
    total1 += (attr1 == 1) ? c1.forca : (attr1 == 2) ? c1.velosidade : c1.inteliguencia;
    total2 += (attr1 == 1) ? c2.forca : (attr1 == 2) ? c2.velosidade : c2.inteliguencia;

    // Atributo 2
    total1 += (attr2 == 1) ? c1.forca : (attr2 == 2) ? c1.velosidade : c1.inteliguencia;
    total2 += (attr2 == 1) ? c2.forca : (attr2 == 2) ? c2.velosidade : c2.inteliguencia;

    printf("Total de %s: %d\n", c1.nome, total1);
    printf("Total de %s: %d\n", c2.nome, total2);

    if (total1 > total2) {
        printf("%s vence na comparasao de dois atributos!\n", c1.nome);
    } else if (total2 > total1) {
        printf("%s vence na comparasao de dois atributos!\n", c2.nome);
    } else {
        printf("Empate na comparasao dupla!\n");
    }
}

int main() {
    struct Carta carta1 = {"Drago Flamejante", 80, 60, 40};
    struct Carta carta2 = {"Ciborg Guerreiro", 70, 75, 65};

    int opcao, attr1, attr2;

    do {
        printf("\n======= Super Trunfo =======\n");
        printf("1. Comparar um atributo\n");
        printf("2. Comparar dois atributos\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Escolha o atributo para comparar:\n");
                printf("1 - Forca\n");
                printf("2 - Velosidade\n");
                printf("3 - Inteliguencia\n");
                printf("Digite a opcao: ");
                scanf("%d", &attr1);
                compararSimples(carta1, carta2, attr1);
                break;

            case 2:
                printf("Escolha o primeiro atributo (1-Forca, 2-Velosidade, 3-Inteliguencia): ");
                scanf("%d", &attr1);
                printf("Escolha o segundo atributo (1-Forca, 2-Velosidade, 3-Inteliguencia): ");
                scanf("%d", &attr2);
                compararAvancado(carta1, carta2, attr1, attr2);
                break;

            case 0:
                printf("Saindo do jogo...\n");
                break;

            default:
                printf("Opcao invalida, tente dnv.\n");
        }

    } while (opcao != 0);

    return 0;
}
