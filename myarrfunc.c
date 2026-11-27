#include <stdio.h>
void max_and_min_in_masive(int *r, size_t n, int *max, int *min)
{
    *min = *r;
    *max = *r;
    for (size_t i = 1; i < n; i++)
    {
        if (*max < *(r+i))
        {
            *max = *(r+i);
        }
        if (*min > *(r+i))
        {
            *min = *(r+i);
        }
    }
}
int vvod_chisla(int *x)
{
    int c, oshibka = 0;
    int sc = scanf("%d", x);
    if (sc == EOF)
    {
        return -1;
    }
    while ((c = getchar()) != '\n' && c != EOF)
    {
        if (c != ' ' && c != '\t')
        {
            oshibka = 1;
        }
    }
    if (sc != 1 || oshibka == 1)
    {
        return 0;
    }
    return 1;
}
int vvod_punkta(char *x)
{
    int c, oshibka = 0;
    int sc = scanf(" %c", x);
    if (sc == EOF)
    {
        return -1;
    }
    while ((c = getchar()) != '\n' && c != EOF)
    {
        if (c != ' ' && c != '\t')
        {
            oshibka = 1;
        }
    }
    if (sc != 1 || oshibka == 1)
    {
        return 0;
    }
    return 1;
}
int zapolnit_masiv(int *r, size_t n)
{
    int sc;
    for (size_t i = 0; i < n; i++)
    {
        printf("Введите элемент %zu: ", i);
        sc = vvod_chisla(r+i);
        if (sc != 1)
        {
            return sc;
        }
    }
    return 1;
}
void pokazat_masiv(int *r, size_t n)
{
    for (size_t i = 0; i < n; i++)
    {
        printf("a[%zu] = %d\n", i, *(r+i));
        printf("Адрес: %p\n", (void *)(r+i));
    }
}
double sr_arefm_in_masive(int *r, size_t n)
{
    double summa = 0;
    if (n == 0)
    {
        return 0;
    }
    for (size_t i = 0; i < n; i++)
    {
        summa = summa + *(r+i);
    }
    return summa / n;
}
long long summa_chisel_meniche_sr_arefm(int *r, size_t n)
{
    long long summa = 0;
    if (n == 0)
    {
        return 0;
    }
    double srednee = sr_arefm_in_masive(r, n);
    for (size_t i = 0; i < n; i++)
    {
        if (*(r+i) < srednee)
        {
            summa = summa + *(r+i);
        }
    }
    return summa;
}
