
#include "sort.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  // sortering af tall

  int tal[] = {4, -1, 2, 9}; // definder arrayet der skal sorteres

  int length1 = sizeof(tal) / sizeof(tal[0]); // finder legnden af arrayet *tal*

  // kalder på fundtioen *sort_numbers*
  // og givder den arryet *tal* og lengden af arayet *lenght1*
  sort_numbers(tal, length1);

  // funktion til at printe aray et
  for (size_t i = 0; i < length1; i++) { // køre alle arrayet's paldser igennem
    printf("%d ", tal[i]); // printer hvad der står på plads [i] i arrayet *tal*
  };

  // sortering af bogstaver

  char bogsatver[] = {'z', 'S', 's', 'a'}; // definder arrayet der skal sorteres

  // finder legnden af arrayet *bogsatver*
  int length2 = sizeof(bogsatver) / sizeof(bogsatver[0]);

  // kalder på fundtioen *sort_leters*
  // og givder den arryet *bogstaver* og lengden af arayet *lenght2*
  sort_leters(bogsatver, length2);

  for (size_t i = 0; i < length2; i++) { // køre alle arrayet's paldser igennem
    // printer hvad der står på plads [i] i arrayet *bogstaver*
    printf("%c ", bogsatver[i]);
  }
}