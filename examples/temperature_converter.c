#include <ctype.h>
#include <errno.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char input[128];
    char *end;
    double celsius;

    printf("Enter a temperature in Celsius: ");
    if (fgets(input, sizeof input, stdin) == NULL) {
        fputs("Could not read a temperature.\n", stderr);
        return 1;
    }

    // strtod lets us check that the whole input is a valid number.
    errno = 0;
    celsius = strtod(input, &end);
    if (end == input || errno == ERANGE || !isfinite(celsius)) {
        fputs("Please enter a finite number.\n", stderr);
        return 1;
    }

    // Ignore trailing whitespace, but reject other unexpected characters.
    while (isspace((unsigned char)*end)) {
        ++end;
    }
    if (*end != '\0') {
        fputs("Please enter a number without extra characters.\n", stderr);
        return 1;
    }

    // Apply the standard formulas to convert Celsius to Fahrenheit and Kelvin.
    printf("Fahrenheit: %.2f\n", celsius * 9.0 / 5.0 + 32.0);
    printf("Kelvin: %.2f\n", celsius + 273.15);
    return 0;
}
