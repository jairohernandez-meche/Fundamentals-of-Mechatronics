#include "pico/stdlib.h"

int main()
{
    gpio_init(15);
    gpio_set_dir(15, GPIO_OUT);
    gpio_put(15, 1);

    while (true)
    {
        sleep_ms(1000);
    }
}