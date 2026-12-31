#ifndef PL_ENTRY_H_CAFB6C02
#define PL_ENTRY_H_CAFB6C02

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "xmind-2026-b251123e"
#define PL_VER "27.01.05089"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
