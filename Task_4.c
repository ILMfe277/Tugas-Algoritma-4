#include <stdio.h>

int main() {
    int m, n;

    printf("=== Program Ice Cream Parlor ===\n\n");

    // 1. Meminta input jumlah uang
    printf("Masukkan jumlah uang yang dimiliki (m) : ");
    scanf("%d", &m);

    // 2. Meminta input jumlah es krim
    printf("Masukkan jumlah pilihan es krim (n)    : ");
    scanf("%d", &n);

    int cost[n];

    // 3. Meminta input harga masing-masing es krim
    printf("\nMasukkan harga untuk %d es krim:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Harga es krim ke-%d : ", i + 1);
        scanf("%d", &cost[i]);
    }

    printf("\nSedang mencari kombinasi es krim...\n");

    // 4. Proses pencarian dengan dua loop bersarang (iteratif)
    int found = 0; // Penanda jika pasangan ditemukan
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            
            // Mengecek apakah jumlah harga dua es krim sama dengan uang m
            if (cost[i] + cost[j] == m) {
                printf("----------------------------------------\n");
                printf("Output: %d %d\n", i + 1, j + 1);
                printf("Penjelasan: Es krim ke-%d (harga %d) + Es krim ke-%d (harga %d) = %d\n", 
                       i + 1, cost[i], j + 1, cost[j], m);
                printf("----------------------------------------\n");
                
                found = 1;
                break; // Hentikan pencarian karena sudah ketemu
            }
        }
        if (found == 1) {
            break; // Keluar dari loop utama
        }
    }

    // Jika setelah semua dicari tidak ada yang pas
    if (found == 0) {
        printf("----------------------------------------\n");
        printf("Tidak ada kombinasi es krim yang harganya pas %d.\n", m);
        printf("----------------------------------------\n");
    }

    printf("\n=== Program Selesai ===\n"); 

    return 0;
}