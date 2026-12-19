#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    char nome1[64], nome2[64];
    int populacao1, populacao2, turistico1, turistico2, opcao;
    float area1, area2, pib1, pib2, densidade1, densidade2;
    
    printf("Nome do país: ");
    if (scanf(" %63s", nome1) != 1) return EXIT_FAILURE;
    printf("\nPopulação: ");
    if (scanf(" %i", &populacao1) != 1) return EXIT_FAILURE;
    printf("\nArea: ");
    if (scanf(" %f", &area1) != 1) return EXIT_FAILURE;
    printf("\nPib: ");
    if (scanf(" %f", &pib1) != 1) return EXIT_FAILURE;
    printf("\nNúmero de pontos turísticos: ");
    if (scanf(" %i", &turistico1) != 1) return EXIT_FAILURE;
    if (populacao1 < 0 || !isfinite(area1) || area1 <= 0 || !isfinite(pib1) || pib1 < 0 || turistico1 < 0) {
        fprintf(stderr, "Dados invalidos.\n");
        return EXIT_FAILURE;
    }
    densidade1 = populacao1/area1;

    printf("\nNome do país: ");
    if (scanf(" %63s", nome2) != 1) return EXIT_FAILURE;
    printf("\nPopulação: ");
    if (scanf("%i", &populacao2) != 1) return EXIT_FAILURE;
    printf("\nArea: ");
    if (scanf("%f", &area2) != 1) return EXIT_FAILURE;
    printf("\nPib: ");
    if (scanf("%f", &pib2) != 1) return EXIT_FAILURE;
    printf("\nNúmero de pontos turísticos: ");
    if (scanf("%i", &turistico2) != 1) return EXIT_FAILURE;
    if (populacao2 < 0 || !isfinite(area2) || area2 <= 0 || !isfinite(pib2) || pib2 < 0 || turistico2 < 0) {
        fprintf(stderr, "Dados invalidos.\n");
        return EXIT_FAILURE;
    }
    densidade2 = populacao2/area2;


    printf("\n----opcao-de-comparaçao----");
    printf("\n1. Comparacao de populacao");
    printf("\n2. Comparacao de area");
    printf("\n3. Comparacao de pib");
    printf("\n4. Comparacao de Número de pontos turísticos");
    printf("\n5. Comparacao de Densidade demográfica");
    printf("\nSelecione a opcao: ");
    if (scanf("%i", &opcao) != 1) return EXIT_FAILURE;
    printf("\n---------------------------");
    printf("\nPaís 1: %s e País 2: %s", nome1, nome2);

    switch(opcao){
        case 1:
            printf("\nTamanho populacional");  
            printf("\nPaís 1: %i e País 2: %i", populacao1, populacao2);
            if(populacao1 > populacao2) {
                printf("\nVencedor foi País 1: %s ", nome1); 
            }else if(populacao1 < populacao2){
                printf("\nVencedor foi País 2: %s ", nome2);  
            }else{
                printf("\nEmpate");
            }
        break;
        case 2:
            printf("\nÁrea territorial"); 
            printf("\nPaís 1: %.2f e País 2: %.2f", area1, area2);
            if(area1 > area2) {
                printf("\nVencedor foi País 1: %s ", nome1); 
            }else if(area1 < area2){
                printf("\nVencedor foi País 2: %s ", nome2);  
            }else{
                printf("\nEmpate");
            }
        break;
        case 3:
            printf("\nProduto interno bruto(Pib)"); 
            printf("\nPaís 1: %.2f e País 2: %.2f", pib1, pib2);
            if(pib1 > pib2) {
                printf("\nVencedor foi País 1: %s ", nome1); 
            }else if(pib1 < pib2){
                printf("\nVencedor foi País 2: %s ", nome2);  
            }else{
                printf("\nEmpate");
            }
        break;
        case 4:
            printf("\nNúmero de pontos turísticos"); 
            printf("\nPaís 1: %i e País 2: %i", turistico1, turistico2);
            if(turistico1 > turistico2) {
                printf("\nVencedor foi País 1: %s ", nome1); 
            }else if(turistico1 < turistico2){
                printf("\nVencedor foi País 2: %s ", nome2);  
            }else{
                printf("\nEmpate");
            }
        break;
        case 5:
            printf("\nDensidade demográfica"); 
            printf("\nPaís 1: %.2f e País 2: %.2f", densidade1, densidade2);
            if(densidade1 < densidade2) {
                printf("\nVencedor foi País 1: %s ", nome1); 
            }else if(densidade1 > densidade2){
                printf("\nVencedor foi País 2: %s ", nome2);  
            }else{
                printf("\nEmpate");
            }
        break;
        default:
            printf("\nOpcao digitada invalida!");
    }
    printf("\n---------------------------");
}
