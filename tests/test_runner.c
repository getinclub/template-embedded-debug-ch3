#include <stdio.h>
#include <stdint.h>
int frame_validate(const uint8_t *buf, int len);
int main(void) {
    uint8_t b[4] = {0};
    if (frame_validate(b, 4) == 0) return 1;
    puts("ok");
    return 0;
}
