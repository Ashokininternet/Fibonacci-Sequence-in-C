#include <stdio.h>
#include <unistd.h>

int main() {
  double cnum;
  double pre = 0;
  printf("Enter the first num: ");
  scanf("%lf", &cnum);
  printf("Enter the previous num:");
  scanf("%lf", &pre);
  printf("%.0f, ", pre);
  printf("%.0f, ", cnum);
  while (cnum != 0) {
    pre += cnum;
    printf("%.0f, ", pre);
    cnum = pre + cnum;
    printf("%.0f, ", cnum);
    fflush(stdout);
    sleep(1);
  }
  return 0;
}
