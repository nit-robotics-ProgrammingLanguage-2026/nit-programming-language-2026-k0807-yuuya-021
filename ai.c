#include <stdio.h>
#include <math.h>

void to_polar(double x, double y, double *r, double *theta)
{
    const double pi = acos(-1.0);
    *r = sqrt(x * x + y * y);
    *theta = atan2(y, x) * 180.0 / pi;
}

int main(void)
{
    double x, y, r, theta;
    if (scanf("%lf %lf", &x, &y) != 2)
    {
        return 0;
    }
    to_polar(x, y, &r, &theta);
    printf("%.3f,%.2f", r, theta);
    return 0;
}
