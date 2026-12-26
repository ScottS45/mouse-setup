/*
 * Standalone example: report the Windows double-click interval in milliseconds.
 * This example is independent of the Mouse Setup application.
 */
#include <windows.h>
#include <stdio.h>

int main(void)
{
    printf("Windows double-click interval: %u ms\n", GetDoubleClickTime());
    return 0;
}
