#include <stdio.h>

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades
  // Dados Carta 1
  char estado1, codigo1[4], nome1[50];
  unsigned long int populacao1;
  int pontos_tur1;
  float area1, pib1;
  float densidade1, pib_perc1;
  float super_poder1;

  // Dados Carta 2
  char estado2, codigo2[4], nome2[50];
  unsigned long int populacao2;
  int pontos_tur2;
  float area2, pib2;
  float densidade2, pib_perc2;
  float super_poder2;

  // Variaveis para calculo
  int opcao1 = 0, opcao2 = 0, resultado = 0;

  // Área para entrada de dados
  // Leitura de dados da carta 1
  printf("Carta 1\n");
  printf("Digite o Estado:\n");
  scanf(" %c", &estado1);
  printf("Digite o Código da Carta:\n");
  scanf(" %s", codigo1);
  printf("Digite o Nome da Cidade:\n");
  getchar();
  fgets(nome1, 50, stdin);
  printf("Digite a população:\n");
  scanf("%lu", &populacao1);
  printf("Digite a Área da cidade:\n");
  scanf("%f", &area1);
  printf("Digite o PIB da cidade:\n");
  scanf("%f", &pib1);
  printf("Digite o numero de pontos turisticos:\n");
  scanf("%d", &pontos_tur1);

  // Leitura de dados da carta 2
  printf("\nCarta 2\n");
  printf("Digite o Estado:\n");
  scanf(" %c", &estado2);
  printf("Digite o Código da Carta:\n");
  scanf(" %s", codigo2);
  printf("Digite o Nome da Cidade:\n");
  getchar();
  fgets(nome2, 50, stdin);
  printf("Digite a população:\n");
  scanf("%lu", &populacao2);
  printf("Digite a Área da cidade:\n");
  scanf("%f", &area2);
  printf("Digite o PIB da cidade:\n");
  scanf("%f", &pib2);
  printf("Digite o numero de pontos turisticos:\n");
  scanf("%d", &pontos_tur2);

  // Calculos Carta 1
  densidade1 = (float)populacao1 / area1;
  pib_perc1 = (pib1 * 1000000000) / (float)populacao1;
  super_poder1 = (float)populacao1 + area1 + (float)pontos_tur1 + pib1 + pib_perc1 + (1.0f / densidade1);

  // Calculos Carta 2
  densidade2 = (float)populacao2 / area2;
  pib_perc2 = (pib2 * 1000000000) / (float)populacao2;
  super_poder2 = (float)populacao2 + area2 + (float)pontos_tur2 + pib2 + pib_perc2 + (1.0f / densidade2);

  // Área para exibição dos dados da cidade
  // Exibe dados Carta 1
  printf("\nCarta 1:\n");
  printf("Estado: %c\n", estado1);
  printf("Código: %s\n", codigo1);
  printf("Nome da Cidade: %s", nome1);
  printf("População: %lu\n", populacao1);
  printf("Área: %.2f km²\n", area1);
  printf("PIB: %.2f bilhões de reais\n", pib1);
  printf("Número de Pontos Turísticos: %d\n", pontos_tur1);
  printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
  printf("PIB per Capita: %.2f reais\n", pib_perc1);
  printf("Super Poder: %.2f \n", super_poder1);

  // Exibe dados Carta 2
  printf("\nCarta 2:\n");
  printf("Estado: %c\n", estado2);
  printf("Código: %s\n", codigo2);
  printf("Nome da Cidade: %s", nome2);
  printf("População: %lu\n", populacao2);
  printf("Área: %.2f km²\n", area2);
  printf("PIB: %.2f bilhões de reais\n", pib2);
  printf("Número de Pontos Turísticos: %d\n", pontos_tur2);
  printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
  printf("PIB per Capita: %.2f reais\n", pib_perc2);
  printf("Super Poder: %.2f \n", super_poder2);

  // Exibe Opções
  printf("\n*** Comparação de Cartas ***\n");
  printf("\n*** Selecione a Primeira Opção ***\n");
  printf("*** Opções: ***\n");
  printf("1 - População\n");
  printf("2 - Área\n");
  printf("3 - Pib\n");
  printf("4 - Pontos turisticos\n");
  printf("5 - Densidade Populacional\n");
  printf("6 - PIB per Capita\n");
  printf("7 - Super Poder\n\n");
  printf("Digite a opção desejada:  ");

  // le a opção

  scanf("%d", &opcao1);

  printf("\n*** Selecione a Segunda Opção Diferente da Primeira ***\n");
  printf("*** Opções: ***\n");
  printf("1 - População\n");
  printf("2 - Área\n");
  printf("3 - Pib\n");
  printf("4 - Pontos turisticos\n");
  printf("5 - Densidade Populacional\n");
  printf("6 - PIB per Capita\n");
  printf("7 - Super Poder\n\n");
  printf("Digite a opção desejada:  ");

  scanf("%d", &opcao2);

  if (opcao1 == opcao2) {
    opcao1 = 0;
    opcao2 = 0;
  }

  // exibe resultado
  switch (opcao1) {
    case 1:
      printf("População: ");
      if (populacao1 > populacao2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (populacao1 < populacao2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 2:
      printf("Área: ");
      if (area1 > area2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (area1 < area2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 3:
      printf("PIB: ");
      if (pib1 > pib2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (pib1 < pib2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 4:
      printf("Pontos Turísticos: ");
      if (pontos_tur1 > pontos_tur2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (pontos_tur1 < pontos_tur2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 5:
      printf("Densidade Populacional: ");
      if (densidade1 < densidade2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (densidade1 > densidade2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 6:
      printf("PIB per Capita: ");
      if (pib_perc1 > pib_perc2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (pib_perc1 < pib_perc2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 7:
      printf("Super Poder: ");
      if (super_poder1 > super_poder2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (super_poder1 < super_poder2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    default:
      printf("Opção Inválida!\n");
  }

  switch (opcao2) {
    case 1:
      printf("População: ");
      if (populacao1 > populacao2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (populacao1 < populacao2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 2:
      printf("Área: ");
      if (area1 > area2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (area1 < area2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 3:
      printf("PIB: ");
      if (pib1 > pib2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (pib1 < pib2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 4:
      printf("Pontos Turísticos: ");
      if (pontos_tur1 > pontos_tur2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (pontos_tur1 < pontos_tur2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 5:
      printf("Densidade Populacional: ");
      if (densidade1 < densidade2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (densidade1 > densidade2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 6:
      printf("PIB per Capita: ");
      if (pib_perc1 > pib_perc2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (pib_perc1 < pib_perc2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    case 7:
      printf("Super Poder: ");
      if (super_poder1 > super_poder2) {
        resultado ++;
        printf("Carta 1 venceu!\n");
      } else if (super_poder1 < super_poder2) {
        resultado --;
        printf("Carta 2 venceu!\n");
      } else {
        printf("Houve um empate!\n");
      }
      break;
    default:
      printf("Opção Inválida!\n");
  }

  printf("\n*** Resultado Final ***\n");

  if (resultado > 0) {
    printf("Carta 1 venceu!\n");
  } else if (resultado < 0) {
    printf("Carta 2 venceu!\n");
  } else {
    printf("Houve um empate!\n");
  }

  return 0;
}