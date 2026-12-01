// Some gcc builtins we support
[[ cerb::hidden ]] int __builtin_ffs (int x);
[[ cerb::hidden ]] int __builtin_ffsl (long x);
[[ cerb::hidden ]] int __builtin_ffsll (long long x);
[[ cerb::hidden ]] int __builtin_ctz (unsigned int x);
[[ cerb::hidden ]] int __builtin_ctzl (unsigned long x);
[[ cerb::hidden ]] int __builtin_ctzll (unsigned long long x);
[[ cerb::hidden ]] __cerbty_uint16_t __builtin_bswap16 (__cerbty_uint16_t x);
[[ cerb::hidden ]] __cerbty_uint32_t __builtin_bswap32 (__cerbty_uint32_t x);
[[ cerb::hidden ]] __cerbty_uint64_t __builtin_bswap64 (__cerbty_uint64_t x);
[[ cerb::hidden ]] void __builtin_unreachable(void);
[[ cerb::hidden ]] int __builtin_clz (unsigned int x);
[[ cerb::hidden ]] int __builtin_clzl (unsigned long x);
[[ cerb::hidden ]] int __builtin_clzll (unsigned long long x);
[[ cerb::hidden ]] _Bool __cerb_builtin_add_overflow (unsigned long long, unsigned long long, void *);
[[ cerb::hidden ]] _Bool __cerb_builtin_sub_overflow (unsigned long long, unsigned long long, void *);
[[ cerb::hidden ]] _Bool __cerb_builtin_mul_overflow (unsigned long long, unsigned long long, void *);
[[ cerb::hidden ]] __cerbty_size_t __builtin_object_size (const void *p, int type);
[[ cerb::hidden ]] void *__builtin_return_address (unsigned int level);
[[ cerb::hidden ]] __cerbty_size_t __builtin_strlen (const char *s);
typedef struct __cerb_va_list { void *__stack, *__gr_top, *__vr_top; int __gr_offs, __vr_offs; } __cerb_va_list;

// this is an optimisation hint that we can erase
#define __builtin_expect(EXP, C) ((long)EXP)
