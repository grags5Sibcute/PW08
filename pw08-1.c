#include <stdio.h>
#include "myarrfunc.h"
int main(void)
{
    int o = 0, novaya_dlina, sc, zapolnen = 0;
    int max, min;
    int a[1000];
    char menu;
    while (1)
    {
        printf("a. Задать размер массива\n");
        printf("b. Заполнить массив\n");
        printf("c. Показать массив\n");
        printf("d. Найти максимум и минимум\n");
        printf("e. Найти среднее арифметическое\n");
        printf("f. Найти сумму элементов ниже среднего\n");
        printf("g. Выйти\n");
        printf("Выберите пункт: ");
        sc = vvod_punkta(&menu);
        if (sc == -1)
        {
            break;
        }
        if (sc != 1)
        {
            printf("Ошибка ввода\n");
            continue;
        }
        switch (menu)
        {
            case 'a':
                printf("Введите длину массива: ");
                sc = vvod_chisla(&novaya_dlina);
                if (sc == -1)
                {
                    return 0;
                }
                if (sc != 1)
                {
                    printf("Ошибка ввода\n");
                    break;
                }
                if (novaya_dlina <= 0 || novaya_dlina > 1000)
                {
                    printf("Неверная длина\n");
                    break;
                }
                o = novaya_dlina;
                zapolnen = 0;
                printf("Длина массива: %d\n", o);
                break;
            case 'b':
                if (o == 0)
                {
                    printf("Сначала задайте размер массива\n");
                    break;
                }
                zapolnen = 0;
                sc = zapolnit_masiv(a, o);
                if (sc == -1)
                {
                    return 0;
                }
                if (sc != 1)
                {
                    printf("Ошибка ввода\n");
                    break;
                }
                zapolnen = 1;
                printf("Массив заполнен\n");
                break;
            case 'c':
                if (zapolnen == 0)
                {
                    printf("Сначала заполните массив\n");
                    break;
                }
                pokazat_masiv(a, o);
                break;
            case 'd':
                if (zapolnen == 0)
                {
                    printf("Сначала заполните массив\n");
                    break;
                }
                max_and_min_in_masive(a, o, &max, &min);
                printf("Максимум: %d, минимум: %d\n", max, min);
                break;
            case 'e':
                if (zapolnen == 0)
                {
                    printf("Сначала заполните массив\n");
                    break;
                }
                printf("Среднее: %.3f\n", sr_arefm_in_masive(a, o));
                break;
            case 'f':
                if (zapolnen == 0)
                {
                    printf("Сумма не найдена. Сначала заполните массив\n");
                    break;
                }
                printf("Сумма ниже среднего: %lld\n", summa_chisel_meniche_sr_arefm(a, o));
                break;
            case 'g':
                return 0;
            default:
                printf("Неверный пункт\n");
                break;
        }
    }
    return 0;
}
