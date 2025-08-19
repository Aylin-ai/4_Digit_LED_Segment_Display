#include <avr/io.h>
#include <util/delay.h>

#define D1_PIN PD2
#define D2_PIN PD3
#define D3_PIN PD4
#define D4_PIN PD5

#define UP_PIN PD6
#define UP_RIGHT_PIN PB0
#define UP_LEFT_PIN PD7
#define MIDDLE_PIN PB5
#define DOWN_LEFT_PIN PB1
#define DOWN_PIN PB2
#define DOWN_RIGHT_PIN PB4
#define DP_PIN PB3

void clear_pin()
{
    PORTD &= ~((1<<UP_PIN) | (1<<UP_LEFT_PIN));
    PORTB &= ~((1<<UP_RIGHT_PIN) | (1<<MIDDLE_PIN) | (1<<DOWN_LEFT_PIN) | (1<<DOWN_PIN) | (1<<DOWN_RIGHT_PIN) | (1<<DP_PIN));
}

void set_0()
{
    for (int i = 6; i < 8; i++)
    {
        PORTD |= (1 << i);
    }

    for (int i = 0; i < 6; i++)
    {
        if (i == 5)
        {
            continue;
        }
        PORTB |= (1 << i);
    }
}

void set_1()
{
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN) | (1 << UP_RIGHT_PIN);
}

void set_2()
{
    PORTD |= (1 << UP_PIN);
    PORTB |= (1 << DP_PIN) | (1 << UP_RIGHT_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_LEFT_PIN) | (1 << DOWN_PIN);
}

void set_3()
{
    PORTD |= (1 << UP_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_PIN) | (1 << UP_RIGHT_PIN);
}

void set_4()
{
    PORTD |= (1 << UP_LEFT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN) | (1 << MIDDLE_PIN) | (1 << UP_RIGHT_PIN);
}

void set_5()
{
    PORTD |= (1 << UP_PIN) | (1 << UP_LEFT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_PIN);
}

void set_6()
{
    PORTD |= (1 << UP_PIN) | (1 << UP_LEFT_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN) | (1 << MIDDLE_PIN) | (1 << DOWN_LEFT_PIN) | (1 << DOWN_PIN);
}

void set_7()
{
    PORTD |= (1 << UP_PIN);
    PORTB |= (1 << DOWN_RIGHT_PIN) | (1 << DP_PIN) | (1 << UP_RIGHT_PIN);
}

void set_8()
{
    for (int i = 6; i < 8; i++)
    {
        PORTD |= (1 << i);
    }

    for (int i = 0; i < 6; i++)
    {
        PORTB |= (1 << i);
    }
}

void set_9()
{
    for (int i = 6; i < 8; i++)
    {
        PORTD |= (1 << i);
    }

    for (int i = 0; i < 6; i++)
    {
        if (i == 1)
        {
            continue;
        }
        PORTB |= (1 << i);
    }
}

void set(uint8_t d_pin, uint8_t digit)
{
    PORTD &= ~((1<<D1_PIN)|(1<<D2_PIN)|(1<<D3_PIN)|(1<<D4_PIN));

    clear_pin();
    
    switch (digit)
    {
        case 0:
            set_0();
            break;
        case 1:
            set_1();
            break;
        case 2:
            set_2();
            break;
        case 3:
            set_3();
            break;
        case 4:
            set_4();
            break;
        case 5:
            set_5();
            break;
        case 6:
            set_6();
            break;
        case 7:
            set_7();
            break;
        case 8:
            set_8();
            break;
        case 9:
            set_9();
            break;
    }

    switch(d_pin) {
        case 1: PORTD |= (1<<D1_PIN); break;
        case 2: PORTD |= (1<<D2_PIN); break;
        case 3: PORTD |= (1<<D3_PIN); break;
        case 4: PORTD |= (1<<D4_PIN); break;
    }
}

int main() {
    
    for (int i = 0; i < 8; i++)
    {
        DDRD |= (1 << i);
    }

    for (int i = 0; i < 6; i++)
    {
        DDRB |= (1 << i);
    }

    while (1) 
    {
        set(1, 3);
        _delay_ms(1);
        set(2, 5);
        _delay_ms(1);
        set(3, 5);
        _delay_ms(1);
        set(4, 5);
        _delay_ms(1);
    }
}
