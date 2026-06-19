#include <stdio.h>

#include <string.h>

struct City {

    char name[256];

    double temperature[7];

    double mean;

};

int getWarmth (struct City oras) {

     if (oras.mean >= 0 && oras.mean <= 25)

          return 0;

     if (oras.mean < 0)

          return 1;

     if (oras.mean > 25)

          return 2;

}

int main(void) {

    unsigned int n;

    scanf("%u", &n);

    char comanda;

    scanf(" %c", &comanda);

    struct City oras[n];

    for (unsigned int i = 0; i < n; i++) {

         scanf("%s", oras[i].name);

         scanf("%lf,%lf,%lf,%lf,%lf,%lf,%lf", &oras[i].temperature[0], &oras[i].temperature[1], &oras[i].temperature[2], &oras[i].temperature[3], &oras[i].temperature[4], &oras[i].temperature[5], &oras[i].temperature[6]);

    }

    for (unsigned int i = 0; i < n; i++) {

         if (strlen(oras[i].name) <= 6) {

             printf("%s\n", oras[i].name);

         }

    }

    double suma=0;

    for (unsigned int i = 0; i < n; i++) {

         suma += oras[i].temperature[2];

    }

    printf("Media temperaturilor de Miercuri este %.2f\n", suma/n);

    for (unsigned int i = 0; i < n; i++) {

        oras[i].mean = 0;

         for (unsigned int j = 0; j < 7; j++) {

              oras[i].mean = oras[i].mean + oras[i].temperature[j];

         }

         oras[i].mean = oras[i].mean/7;

    }

    for (unsigned int i = 0; i < n; i++) {

         printf("Orasul cu numele ");

         printf("%s", oras[i].name);

         printf(" are media temperaturilor");

         printf(" %.2f\n", oras[i].mean);

    }

    for (unsigned int i = 0; i < n; i++) {

         if (getWarmth(oras[i]) == 0) {

              printf("Orasul ");

              printf("%s ", oras[i].name);

              printf (" - NORMAL");

         }

         if (getWarmth(oras[i]) == 1) {

              printf("Orasul ");

              printf("%s ", oras[i].name);

              printf (" - COLD");

         }

         if (getWarmth(oras[i]) == 2) {

              printf("Orasul ");

              printf("%s ", oras[i].name);

              printf (" - WARM");

         }

         printf("\n");

    }

    double eroare ;

    for (unsigned int i = 0; i < n; i++) {

         eroare = 0;

         printf("Eroarea relativa a orasului ");

         printf("%s", oras[i].name);

         printf(" este ");

         eroare = (23 - oras[i].mean) / 23 * 100;

         if (eroare < 0) {

              eroare = -eroare;

         }

         printf("%.2lf", eroare);

         printf("\n");

    }

    return 0;

}#include <stdio.h>

#include <string.h>

struct City {

    char name[256];

    double temperature[7];

    double mean;

};

int getWarmth (struct City oras) {

     if (oras.mean >= 0 && oras.mean <= 25)

          return 0;

     if (oras.mean < 0)

          return 1;

     if (oras.mean > 25)

          return 2;

}

int main(void) {

    unsigned int n;

    scanf("%u", &n);

    char comanda;

    scanf(" %c", &comanda);

    struct City oras[n];

    for (unsigned int i = 0; i < n; i++) {

         scanf("%s", oras[i].name);

         scanf("%lf,%lf,%lf,%lf,%lf,%lf,%lf", &oras[i].temperature[0], &oras[i].temperature[1], &oras[i].temperature[2], &oras[i].temperature[3], &oras[i].temperature[4], &oras[i].temperature[5], &oras[i].temperature[6]);

    }

    for (unsigned int i = 0; i < n; i++) {

         if (strlen(oras[i].name) <= 6) {

             printf("%s\n", oras[i].name);

         }

    }

    double suma=0;

    for (unsigned int i = 0; i < n; i++) {

         suma += oras[i].temperature[2];

    }

    printf("Media temperaturilor de Miercuri este %.2f\n", suma/n);

    for (unsigned int i = 0; i < n; i++) {

        oras[i].mean = 0;

         for (unsigned int j = 0; j < 7; j++) {

              oras[i].mean = oras[i].mean + oras[i].temperature[j];

         }

         oras[i].mean = oras[i].mean/7;

    }

    for (unsigned int i = 0; i < n; i++) {

         printf("Orasul cu numele ");

         printf("%s", oras[i].name);

         printf(" are media temperaturilor");

         printf(" %.2f\n", oras[i].mean);

    }

    for (unsigned int i = 0; i < n; i++) {

         if (getWarmth(oras[i]) == 0) {

              printf("Orasul ");

              printf("%s ", oras[i].name);

              printf (" - NORMAL");

         }

         if (getWarmth(oras[i]) == 1) {

              printf("Orasul ");

              printf("%s ", oras[i].name);

              printf (" - COLD");

         }

         if (getWarmth(oras[i]) == 2) {

              printf("Orasul ");

              printf("%s ", oras[i].name);

              printf (" - WARM");

         }

         printf("\n");

    }

    double eroare ;

    for (unsigned int i = 0; i < n; i++) {

         eroare = 0;

         printf("Eroarea relativa a orasului ");

         printf("%s", oras[i].name);

         printf(" este ");

         eroare = (23 - oras[i].mean) / 23 * 100;

         if (eroare < 0) {

              eroare = -eroare;

         }

         printf("%.2lf", eroare);

         printf("\n");

    }

    return 0;

}