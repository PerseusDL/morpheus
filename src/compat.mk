# This code predates C99: it relies on implicit int, implicit function
# declarations, value-less returns and globals defined in several files, all of
# which current compilers reject by default.
COMPAT_CFLAGS= -std=gnu89 -fcommon -Wno-implicit-function-declaration -Wno-return-mismatch -Wno-return-type -include compat.h
