/* Probe from xz's cmake/tuklib_integer.cmake (strict alignment heuristic). */
#include <string.h>
unsigned int check_strict_align(const void *p);
unsigned int check_strict_align(const void *p)
{
    unsigned int i;
    memcpy(&i, p, sizeof(i));
    return i;
}
