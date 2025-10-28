
#include <ctype.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// funktion til at sortere tal (bubelsort)

// modtager et array som pointer, så det ser og piller ved det originale array
// modatger også lengden af det array
int sort_numbers(int *array, int length) {
  bool byt; // starter varibeln *byt* som ser om man har bytte på to tal

  // selve sotring logiken
  do {
    byt = false; // sætter byt til false

    // for loopet der tjeker alle tal i arrayet igenem
    for (size_t i = 0; i < length - 1; i++) {
      // tjker om det færste tal er støre en det der kommer efter
      if (array[i] > array[i + 1]) {
        int tal_P1 = array[i];     // lager talet [i] i variablen *tal_1*
        int tal_P2 = array[i + 1]; // lager talet [i + 1] i variablen *tal_2*
        array[i] = tal_P2;         // sæter array[i] til *tal_2*
        array[i + 1] = tal_P1;     // sæter array[i+1] til *tal_1*
        // på den måde har vi byttet om på 2 tal i arrayet

        // sæter byt til sandt
        byt = true;
      }
    }
  } while (byt == true); // hvis vi har byttet på 2 tal køre vi en gang til.
                         // ellers forlader vi funktion
  return 0;
}

// fuktion der tjeker om bogstav 1 kommer senere i alfabette en bogstav 2
// da bogstaver senere i alfabetet har en søre værdi kan man samen ligne deres
// "størels"
bool is_leter_in_order(
    char a, char b) { // modtager de to bogastver der skal sammen lignes
  // sæter de to bogsatver til små bogstaver. så de kan sammen lignes^1
  char bogstav_1 = tolower(a); // sætter bogstav *a* til lille bogstav
  char bogstav_2 = tolower(b); // sætter bogstav *b* til lille bogstav

  // ser og *bogstav_1* (*a*) er mindre eller lig med *bogstav_2* (*b*)
  if (bogstav_1 > bogstav_2) {
    return false;
  } else {
    return true;
  }
}

// funktion til at sortere bogstaver (bubelsort)

// modtager et array som pointer, så det ser og piller ved det originale array
// modatger også lengden af det array
char sort_leters(char *array, int length) {

  bool byt; // starter varibeln *byt* som ser om man har bytte på to bogstaver

  // selve sotring logiken
  do {
    byt = false; // sætter byt til false

    // for loppet der tjeker alle bogstaver i arrayet igenem
    for (size_t i = 0; i < length - 1; i++) {
      // kalder på *is_leter_in_order* for at se om der skal byttets om på noget
      if (!is_leter_in_order(array[i], array[i + 1])) {
        // lagere bogstavet [i] i variablen *bogstav_1*
        char bogstav_1 = array[i];
        // lagere bogstavet [i+1] i variablen *bogstav_2*
        char bogstav_2 = array[i + 1];
        array[i] = bogstav_2;     // sætter array[i] til *bogstav_2*
        array[i + 1] = bogstav_1; // sætter array[i+1] til *bogstav_1*
        // på den møde har vi byttet to bogstaver i arrayet

        byt = true; // siger at vi har byttet rundt i arrayet
      }
    }
  } while (byt == true); // hvis vi har byttet på 2 tal køre vi en gang til.
                         // ellers forlader vi funktion
  return 0;
}

//^1 stor og lille vasion af det samme bogstav har forskelig værdi i ascii
//  tabelen