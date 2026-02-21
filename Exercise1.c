#include <stdio.h>

int main() {
    double pop = 312032486;
    double seconds_per_year = 365 * 24 * 60 * 60;

    double births = seconds_per_year / 7.0;
    double deaths = seconds_per_year / 13.0;
    double immigrants = seconds_per_year / 45.0;
    double annual_gain = births - deaths + immigrants;

    for (int i = 1; i <= 5; i++) {
        pop += annual_gain;
        printf("Year %d: %.0f\n", i, pop);
    }

    return 0;
}