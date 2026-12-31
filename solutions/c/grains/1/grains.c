#include "grains.h"
uint64_t square(uint8_t index){
    if (index<65 && index>0){
    return (1ULL<<(index-1ULL));
    }
    return 0;
}
uint64_t total(void) {
    return UINT64_MAX;
}