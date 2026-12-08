#include <math.h>
#include <stdio.h>
#include <string.h>

int hypotenuse;
int adjective;
int opposite;
int power_of_two(int n);
double solve_hypotenuse(); /* hyp = sqrt(adj^2 + opp^2) */
double solve_adjective();  /* adj = sqrt(hyp^2 - opp^2) */
double solve_opposite();   /* opp = sqrt(hyp^2 - adj^2) */

int main(void) {	
  char side[16];

  printf("Which side do you want to solve?: ");
  scanf("%s", side);

  if (strcmp(side, "hypotenuse") == 0 || strcmp(side, "hyp") == 0) {
    printf("The Length of Hypotenuse is: %lf\n", solve_hypotenuse());
    return 0;
  }
  if (strcmp(side, "adjective") == 0 || strcmp(side, "adj") == 0) {
    printf("The Length of Adjective is: %lf\n", solve_adjective());
    return 0;
  }
  if (strcmp(side, "opposite") == 0 || strcmp(side, "opp") == 0) {
    printf("The Length of Opposite is: %lf\n", solve_opposite());
    return 0;
  }
  else {
    printf("\nAvailable Sides:\nhypotenuse | hyp\nadjective | adj\nopposite | opp\n");
    return 1;
  }
  return 0;
};

int power_of_two(int n) {
  return n * n;
}


double solve_hypotenuse() {
  printf("Adjective length: ");
  scanf("%d", &adjective);
  printf("Opposite length: ");
  scanf("%d", &opposite);


  double x = sqrt(power_of_two(adjective) + power_of_two(opposite));
  return x;
}

double solve_adjective() {
  printf("Hypotenuse length: ");
  scanf("%d", &hypotenuse);
  printf("Opposite length: ");
  scanf("%d", &opposite);

  double x = sqrt(power_of_two(hypotenuse) - power_of_two(opposite));
  return x;
}

double solve_opposite() {
  printf("Hypotenuse length: ");
  scanf("%d", &hypotenuse);
  printf("Adjective length: ");
  scanf("%d", &adjective);

  double x = sqrt(power_of_two(hypotenuse) - power_of_two(adjective));
  return x;
}
