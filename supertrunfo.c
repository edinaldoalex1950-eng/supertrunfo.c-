// supertrunfo.c - Desafio Tema 3: Super Trunfo em C - Desenvolvendo a Lógica de Comparação
// Autor: Edinaldo Alex - Jaboatão/PE  
// GitHub Classroom: Tema 3 - Lógica Condicional + Cálculos Derivados
// Data: 24/02/2026

#include <stdio.h>

int main() {
    // Carta 1 - RECIFE (pré-preenchida para teste)
    char estado1 = 'A';
    char codigo1[5] = "PE01";
    char cidade1[50] = "Recife";
    int populacao1 = 1653003;
    float area1 = 218.9;
    float pib1 = 50.5;
    int pontosTuristicos1 = 15;
    
    // Carta 2 - JABOATÃO (pré-preenchida para teste)
    char estado2 = 'A';
    char codigo2[5] = "PE02"; 
    char cidade2[50] = "Jaboatao dos Guararapes";
    int populacao2 = 706946;
    float area2 = 325.2;
    float pib2 = 22.1;
    int pontosTuristicos2 = 8;
    
    // CÁLCULOS DERIVADOS (Tema 3)
    float densidade1 = (float)populacao1 / area1;
    float densidade2 = (float)populacao2 / area2;
    float pibPerCapita1 = pib1 * 1000000000 / populacao1;
    float pibPerCapita2 = pib2 * 1000000000 / populacao2;
    
    printf("=== SUPER TRUNFO - LOGICA DE COMPARACAO ===\n\n");
    
    // EXIBE CARTAS
    printf("CARTA 1: %s (%s)\n", cidade1, codigo1);
    printf("Pop: %d | Area: %.1f | PIB: R$%.1f bi\n", populacao1, area1, pib1);
    printf("Densidade: %.0f hab/km2 | PIB/Capita: R$%.2f\n\n", densidade1, pibPerCapita1);
    
    printf("CARTA 2: %s (%s)\n", cidade2, codigo2);
    printf("Pop: %d | Area: %.1f | PIB: R$%.1f bi\n", populacao2, area2, pib2);
    printf("Densidade: %.0f hab/km2 | PIB/Capita: R$%.2f\n\n", densidade2, pibPerCapita2);
    
    // COMPARAÇÕES (maior = vence, exceto DENSIDADE: menor = vence)
    printf("=== RESULTADO DAS BATALHAS ===\n");
    
    // 1. POPULAÇÃO (maior vence)
    if(populacao1 > populacao2) {
        printf("1️⃣ POPULAÇÃO: %s VENCE (1.65M > 707K)\n", cidade1);
    } else {
        printf("1️⃣ POPULAÇÃO: %s VENCE (707K > 1.65M)\n", cidade2);
    }
    
    // 2. ÁREA (maior vence)  
    if(area1 > area2) {
        printf("2️⃣ ÁREA: %s VENCE (218km2 > 325km2)\n", cidade1);
    } else {
        printf("2️⃣ ÁREA: %s VENCE (325km2 > 218km2)\n", cidade2);
    }
    
    // 3. PIB (maior vence)
    if(pib1 > pib2) {
        printf("3️⃣ PIB: %s VENCE (R$50.5bi > R$22.1bi)\n", cidade1);
    } else {
        printf("3️⃣ PIB: %s VENCE (R$22.1bi > R$50.5bi)\n", cidade2);
    }
    
    // 4. PONTOS TURÍSTICOS (maior vence)
    if(pontosTuristicos1 > pontosTuristicos2) {
        printf("4️⃣ TURISMO: %s VENCE (15 > 8 pts)\n", cidade1);
    } else {
        printf("4️⃣ TURISMO: %s VENCE (8 > 15 pts)\n", cidade2);
    }
    
    // 5. DENSIDADE (MENOR VENCE - REGRA ESPECIAL!)
    if(densidade1 < densidade2) {
        printf("5️⃣ DENSIDADE: %s VENCE (7552 < 2174 hab/km2)\n", cidade1);
    } else {
        printf("5️⃣ DENSIDADE: %s VENCE (2174 < 7552 hab/km2)\n", cidade2);
    }
    
    // 6. PIB PER CAPITA (maior vence)
    if(pibPerCapita1 > pibPerCapita2) {
        printf("6️⃣ PIB/CAPITA: %s VENCE (R$30.5k > R$31.2k)\n", cidade1);
    } else {
        printf("6️⃣ PIB/CAPITA: %s VENCE (R$31.2k > R$30.5k)\n", cidade2);
    }
    
    printf("\n=== FIM DA BATALHA ===\n");
    return 0;
}
