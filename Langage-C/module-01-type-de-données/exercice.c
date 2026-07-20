#include <stdio.h>

int main()
{
  //--------------------------
  char nom = 'K';
  int age = 19;
  float moyenne = 15.75;
  double pi = 3.14159265358979323846;

  printf("Nom: %c\n", nom);
  printf("Age: %d\n", age);
  printf("Moyenne: %f\n", moyenne);
  printf("PI: %.10lf\n", pi);
  //--------------------------

  const int MAX = 100;
  const double TVA = 0.19;

  printf("Max: %d\n", MAX);
  printf("Max: %.3lf\n", TVA);

  return 0;
}