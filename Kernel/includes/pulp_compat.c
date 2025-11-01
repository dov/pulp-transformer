#include "pulp_compat.h"
#include <stdint.h>

// ---- Bit manipulation ----
unsigned int __builtin_pulp_fl1(int x)
{
  if (!x) return 32;
  unsigned int r = 31;
  while ((x & (1 << r)) == 0 && r > 0)
    r--;
  return r;
}

unsigned int __builtin_pulp_ff1(int x)
{
  if (!x) return 32;
  unsigned int r = 0;
  while ((x & (1 << r)) == 0 && r < 32)
    r++;
  return r;
}

unsigned int __builtin_pulp_clb(int x)
{
  return (unsigned int)__builtin_clrsb(x);
}

unsigned int __builtin_pulp_cnt(int x)
{
  unsigned int c = 0;
  for (unsigned int i = 0; i < 32; ++i)
    if (x & (1 << i)) c++;
  return c;
}

unsigned int __builtin_pulp_parity(int x)
{
  return __builtin_parity(x);
}

int __builtin_pulp_bclr(int x, unsigned int mask)
{
  return x & ~mask;
}

int __builtin_pulp_bclr_r(int x, unsigned int mask)
{
  return x & ~mask;
}

int __builtin_pulp_bset(int x, unsigned int mask)
{
  return x | mask;
}

int __builtin_pulp_bset_r(int x, unsigned int mask)
{
  return x | mask;
}

int __builtin_pulp_bextract(int x, unsigned int size, unsigned int off)
{
  // Sign extend
  int val = (x >> off) & ((1U << size) - 1);
  int shift = 32 - size;
  return (val << shift) >> shift;
}

int __builtin_pulp_bextract_r(int x, unsigned int mask)
{
  unsigned int size = ((mask >> 5) & 0x1F) + 1;
  unsigned int off = mask & 0x1F;
  return __builtin_pulp_bextract(x, size, off);
}

unsigned int __builtin_pulp_bextractu(int x, unsigned int size, unsigned int off)
{
  return ((unsigned int)x >> off) & ((1U << size) - 1);
}

unsigned int __builtin_pulp_bextractu_r(int x, unsigned int mask)
{
  unsigned int size = ((mask >> 5) & 0x1F) + 1;
  unsigned int off = mask & 0x1F;
  return __builtin_pulp_bextractu(x, size, off);
}

int __builtin_pulp_binsert(int dst, unsigned int not_mask_imm, int src, unsigned int mask_imm, unsigned int off)
{
  return (dst & not_mask_imm) | ((src << off) & mask_imm);
}

int __builtin_pulp_binsert_r(int dst, int src, unsigned int mask_extract_insert, unsigned int off)
{
  unsigned int size = ((mask_extract_insert >> 5) & 0x1F) + 1;
  unsigned int mask = ((1U << size) - 1) << off;
  return (dst & ~mask) | ((src << off) & mask);
}

int __builtin_pulp_rotr(int x)
{
  return (x >> 1) | ((x & 1) << 31);
}

// ---- Arithmetic ----
unsigned int __builtin_pulp_abs(int x)
{
  return x < 0 ? -x : x;
}

int __builtin_pulp_maxsi(int x, int y)
{
  return x > y ? x : y;
}

int __builtin_pulp_minsi(int x, int y)
{
  return x < y ? x : y;
}

unsigned int __builtin_pulp_maxusi(unsigned int x, unsigned int y)
{
  return x > y ? x : y;
}

unsigned int __builtin_pulp_minusi(unsigned int x, unsigned int y)
{
  return x < y ? x : y;
}

int __builtin_pulp_addN(int x, int y, unsigned int n)
{
  return (x + y) >> n;
}

int __builtin_pulp_addN_r(int x, int y, unsigned int n)
{
  return (x + y) >> n;
}

int __builtin_pulp_addRN(int x, int y, unsigned int n, unsigned int r)
{
  return ((x + y) + r) >> n;
}

int __builtin_pulp_addRN_r(int x, int y, unsigned int n)
{
  unsigned int r = 1U << (n - 1);
  return ((x + y) + r) >> n;
}

unsigned int __builtin_pulp_adduN(unsigned int x, unsigned int y, unsigned int n)
{
  return (x + y) >> n;
}

unsigned int __builtin_pulp_adduN_r(unsigned int x, unsigned int y, unsigned int n)
{
  return (x + y) >> n;
}

unsigned int __builtin_pulp_adduRN(unsigned int x, unsigned int y, unsigned int n, unsigned int r)
{
  return ((x + y) + r) >> n;
}

unsigned int __builtin_pulp_adduRN_r(unsigned int x, unsigned int y, unsigned int n)
{
  unsigned int r = 1U << (n - 1);
  return ((x + y) + r) >> n;
}

int __builtin_pulp_subN(int x, int y, unsigned int n)
{
  return (x - y) >> n;
}

int __builtin_pulp_subN_r(int x, int y, unsigned int n)
{
  return (x - y) >> n;
}

int __builtin_pulp_subRN(int x, int y, unsigned int n, unsigned int r)
{
  return ((x - y) + r) >> n;
}

int __builtin_pulp_subRN_r(int x, int y, unsigned int n)
{
  unsigned int r = 1U << (n - 1);
  return ((x - y) + r) >> n;
}

unsigned int __builtin_pulp_subuN(unsigned int x, unsigned int y, unsigned int n)
{
  return (x - y) >> n;
}

unsigned int __builtin_pulp_subuN_r(unsigned int x, unsigned int y, unsigned int n)
{
  return (x - y) >> n;
}

unsigned int __builtin_pulp_subuRN(int x, int y, unsigned int n, unsigned int r)
{
  return ((x - y) + r) >> n;
}

unsigned int __builtin_pulp_subuRN_r(int x, int y, unsigned int n)
{
  unsigned int r = 1U << (n - 1);
  return ((x - y) + r) >> n;
}

int __builtin_pulp_muls(int x, int y)
{
  return (short)x * (short)y;
}

int __builtin_pulp_mulsN(int x, int y, unsigned int n)
{
  return ((short)x * (short)y) >> n;
}

int __builtin_pulp_mulsRN(int x, int y, unsigned int n, unsigned int r)
{
  return (((short)x * (short)y) + r) >> n;
}

int __builtin_pulp_mulhhs(int x, int y)
{
  return ((short)(x >> 16)) * ((short)(y >> 16));
}

int __builtin_pulp_mulhhsN(int x, int y, unsigned int n)
{
  return (((short)(x >> 16)) * ((short)(y >> 16))) >> n;
}

int __builtin_pulp_mulhhsRN(int x, int y, unsigned int n, unsigned int r)
{
  return ((((short)(x >> 16)) * ((short)(y >> 16))) + r) >> n;
}

int __builtin_pulp_mulu(unsigned int x, unsigned int y)
{
  return (unsigned short)x * (unsigned short)y;
}

int __builtin_pulp_muluN(unsigned int x, unsigned int y, unsigned int n)
{
  return ((unsigned short)x * (unsigned short)y) >> n;
}

int __builtin_pulp_muluRN(unsigned int x, unsigned int y, unsigned int n, unsigned int r)
{
  return (((unsigned short)x * (unsigned short)y) + r) >> n;
}

int __builtin_pulp_mulhhu(unsigned int x, unsigned int y)
{
  return ((unsigned short)(x >> 16)) * ((unsigned short)(y >> 16));
}

int __builtin_pulp_mulhhuN(unsigned int x, unsigned int y, unsigned int n)
{
  return (((unsigned short)(x >> 16)) * ((unsigned short)(y >> 16))) >> n;
}

unsigned int __builtin_pulp_mulhhuRN(short int x, short int y, unsigned int n, unsigned int r)
{
  return (((unsigned short)x * (unsigned short)y) + r) >> n;
}

int __builtin_pulp_mac(int x, int y, int Acc)
{
  return Acc + x * y;
}

int __builtin_pulp_machhs(int x, int y, int Acc)
{
  return Acc + ((short)(x >> 16) * (short)(y >> 16));
}

int __builtin_pulp_machhu(int x, int y, int Acc)
{
  return Acc + ((unsigned short)(x >> 16) * (unsigned short)(y >> 16));
}

int __builtin_pulp_msu(int x, int y, int Acc)
{
  return Acc - x * y;
}

int __builtin_pulp_macs(int x, int y, int Acc)
{
  return Acc + ((short)x * (short)y);
}

unsigned int __builtin_pulp_macu(int x, int y, int Acc)
{
  return Acc + ((unsigned short)x * (unsigned short)y);
}

int __builtin_pulp_macsN(int x, int y, int Acc, unsigned int n)
{
  return (Acc + ((short)x * (short)y)) >> n;
}

unsigned int __builtin_pulp_macuN(int x, int y, int Acc, unsigned int n)
{
  return (Acc + ((unsigned short)x * (unsigned short)y)) >> n;
}

int __builtin_pulp_macsRN(int x, int y, int Acc, unsigned int n, unsigned int r)
{
  return ((Acc + ((short)x * (short)y)) + r) >> n;
}

unsigned int __builtin_pulp_macuRN(int x, int y, int Acc, unsigned int n, unsigned int r)
{
  return ((Acc + ((unsigned short)x * (unsigned short)y)) + r) >> n;
}

int __builtin_pulp_machhsN(int x, int y, int Acc, unsigned int n)
{
  return (Acc + ((short)(x >> 16) * (short)(y >> 16))) >> n;
}

unsigned int __builtin_pulp_machhuN(int x, int y, int Acc, unsigned int n)
{
  return (Acc + ((unsigned short)(x >> 16) * (unsigned short)(y >> 16))) >> n;
}

int __builtin_pulp_machhsRN(int x, int y, int Acc, unsigned int n, unsigned int r)
{
  return ((Acc + ((short)(x >> 16) * (short)(y >> 16))) + r) >> n;
}

unsigned int __builtin_pulp_machhuRN(int x, int y, int Acc, unsigned int n, unsigned int r)
{
  return ((Acc + ((unsigned short)(x >> 16) * (unsigned short)(y >> 16))) + r) >> n;
}

int __builtin_pulp_clip(int x, int lb, int ub)
{
  return (x < lb) ? lb : ((x > ub) ? ub : x);
}

int __builtin_pulp_clip_r(int x, int bound)
{
  return (x <= -bound - 1) ? (-bound - 1) : ((x >= bound) ? bound : x);
}

unsigned int __builtin_pulp_clipu(int x, int lb, int ub)
{
  return (x < 0) ? 0 : ((x > ub) ? ub : x);
}

unsigned int __builtin_pulp_clipu_r(int x, int bound)
{
  return (x <= 0) ? 0 : ((x >= bound) ? bound : x);
}

// ... Implement more functions as needed based on gap_builtins.h
int __builtin_pulp_max8(int a, int b)
{
  // Mask to 8 bits and compare as signed 8-bit values
  int8_t a8 = (int8_t)(a & 0xFF);
  int8_t b8 = (int8_t)(b & 0xFF);
  return (a8 > b8) ? a8 : b8;
}

int __builtin_pulp_maxu8(unsigned int a, unsigned int b)
{
  // Mask to 8 bits and compare as unsigned signed 8-bit values
  uint8_t a8 = (uint8_t)(a & 0xFF);
  uint8_t b8 = (uint8_t)(b & 0xFF);
  return (a8 > b8) ? a8 : b8;
}

unsigned int __builtin_pulp_avgu8(unsigned int a, unsigned int b)
{
  // Average two unsigned 8-bit values, rounded up
  return ((a & 0xFF) + (b & 0xFF) + 1) >> 1;
}

unsigned int __builtin_pulp_avgu16(unsigned int a, unsigned int b)
{
  // Average two unsigned 16-bit values, rounded up
  return ((a & 0xFFFF) + (b & 0xFFFF) + 1) >> 1;
}

int __builtin_pulp_max16(int a, int b)
{
  // Mask to 16 bits and compare as 16-bit values
  int16_t a16 = (int16_t)(a & 0xFFFF);
  int16_t b16 = (int16_t)(b & 0xFFFF);
  return (a16 > b16) ? a16 : b16;
}

unsigned int __builtin_pulp_maxu16(unsigned int a, unsigned int b)
{
  // Mask to 16 bits and compare as unsigned 16-bit values
  uint16_t a16 = (uint16_t)(a & 0xFFFF);
  uint16_t b16 = (uint16_t)(b & 0xFFFF);
  return (a16 > b16) ? a16 : b16;
}

// Always 0 for simulation
int pi_core_id()
{
  return 0;
}

void pi_cl_team_barrier(int)
{
}

void pi_perf_conf(int) {}
void pi_perf_reset() {}
void pi_perf_start() {}
void pi_perf_stop() {}
int pi_perf_read(int) { return 1; }
