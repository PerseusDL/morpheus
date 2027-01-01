/*
 * Force-included (see compat.mk) ahead of every source file.
 *
 * Morpheus routinely deletes characters in place with strcpy(s,s+1).
 * Overlapping copies are undefined, and the macOS C library now aborts on
 * them, so make strcpy safe for overlapping buffers.
 */
#ifndef MORPHEUS_COMPAT_H
#define MORPHEUS_COMPAT_H

#include <string.h>

#undef strcpy
#define strcpy(dst, src) __extension__ ({ \
	const char *compat_src_ = (src); \
	(char *)memmove((dst), compat_src_, strlen(compat_src_) + 1); })

#endif
