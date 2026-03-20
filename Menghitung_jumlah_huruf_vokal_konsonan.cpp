#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char kalimat[300];
    int vokal = 0, konsonan = 0;
    int frek[26] = {0};

    printf("Masukkan sebuah kalimat: ");
    fgets(kalimat, sizeof(kalimat), stdin);
    
    // hapus newline jika ada
    kalimat[strcspn(kalimat, "\n")] = 0;

    for (int i = 0; kalimat[i]; i++) {
        char c = tolower(kalimat[i]);
        if (c >= 'a' && c <= 'z') {
            frek[c - 'a']++;
            if (c == 'a' || c == 'i' || c == 'u' || c == 'e' || c == 'o')
                vokal++;
            else
                konsonan++;
        }
    }

    printf("\nHasil analisis:\n");
    printf("Jumlah huruf vokal    : %d\n", vokal);
    printf("Jumlah huruf konsonan : %d\n", konsonan);
    printf("Total karakter alfabet: %d\n\n", vokal + konsonan);

    printf("Frekuensi tiap huruf:\n");
    for (int i = 0; i < 26; i++) {
        if (frek[i] > 0) {
            printf("  %c = %d\n", 'A' + i, frek[i]);
        }
    }

    return 0;
}