#include <stdio.h>

int main() {
    int tahun;
    
    printf("Masukkan tahun: ");
    scanf("%d", &tahun);
    
    if((tahun % 4 == 0 && tahun % 100 != 0) || (tahun % 400 == 0))
        printf("%d adalah tahun KABISAT", tahun);
    else
        printf("%d adalah tahun biasa (bukan kabisat)", tahun);
    
    return 0;
}