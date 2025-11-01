#ifndef PULP_COMPAT_H
#define PULP_COMPAT_H

#include "gap_builtins.h"
#include <stdint.h>
#include <stddef.h>

// One core for simulation
#define NUM_CORES 1
#define PI_PERF_ACTIVE_CYCLES 1

#define pulp_log2(x) __builtin_pulp_fl1(x)

// Always 0 for simulation
int pi_core_id();  

// This does nothing for simulation
void pi_cl_team_barrier(int);  

// Bit manipulation builtins
unsigned int __builtin_pulp_fl1(int x);
unsigned int __builtin_pulp_ff1(int x);
unsigned int __builtin_pulp_clb(int x);
unsigned int __builtin_pulp_cnt(int x);
unsigned int __builtin_pulp_parity(int x);
int __builtin_pulp_bclr(int x, unsigned int mask);
int __builtin_pulp_bclr_r(int x, unsigned int mask);
int __builtin_pulp_bset(int x, unsigned int mask);
int __builtin_pulp_bset_r(int x, unsigned int mask);
int __builtin_pulp_bextract(int x, unsigned int size, unsigned int off);
int __builtin_pulp_bextract_r(int x, unsigned int mask);
unsigned int __builtin_pulp_bextractu(int x, unsigned int size, unsigned int off);
unsigned int __builtin_pulp_bextractu_r(int x, unsigned int mask);
int __builtin_pulp_binsert(int dst, unsigned int not_mask_imm, int src, unsigned int mask_imm, unsigned int off);
int __builtin_pulp_binsert_r(int dst, int src, unsigned int mask_extract_insert, unsigned int off);
int __builtin_pulp_rotr(int x);

// Arithmetic
unsigned int __builtin_pulp_abs(int x);
int __builtin_pulp_maxsi(int x, int y);
int __builtin_pulp_minsi(int x, int y);
unsigned int __builtin_pulp_maxusi(unsigned int x, unsigned int y);
unsigned int __builtin_pulp_minusi(unsigned int x, unsigned int y);
int __builtin_pulp_max8(int a, int b);
int __builtin_pulp_maxu8(unsigned int a, unsigned int b);
int __builtin_pulp_addN(int x, int y, unsigned int n);
int __builtin_pulp_addN_r(int x, int y, unsigned int n);
int __builtin_pulp_addRN(int x, int y, unsigned int n, unsigned int r);
int __builtin_pulp_addRN_r(int x, int y, unsigned int n);
unsigned int __builtin_pulp_adduN(unsigned int x, unsigned int y, unsigned int n);
unsigned int __builtin_pulp_adduN_r(unsigned int x, unsigned int y, unsigned int n);
unsigned int __builtin_pulp_adduRN(unsigned int x, unsigned int y, unsigned int n, unsigned int r);
unsigned int __builtin_pulp_adduRN_r(unsigned int x, unsigned int y, unsigned int n);
int __builtin_pulp_subN(int x, int y, unsigned int n);
int __builtin_pulp_subN_r(int x, int y, unsigned int n);
int __builtin_pulp_subRN(int x, int y, unsigned int n, unsigned int r);
int __builtin_pulp_subRN_r(int x, int y, unsigned int n);
unsigned int __builtin_pulp_subuN(unsigned int x, unsigned int y, unsigned int n);
unsigned int __builtin_pulp_subuN_r(unsigned int x, unsigned int y, unsigned int n);
unsigned int __builtin_pulp_subuRN(int x, int y, unsigned int n, unsigned int r);
unsigned int __builtin_pulp_subuRN_r(int x, int y, unsigned int n);
int __builtin_pulp_muls(int x, int y);
int __builtin_pulp_mulsN(int x, int y, unsigned int n);
int __builtin_pulp_mulsRN(int x, int y, unsigned int n, unsigned int r);
int __builtin_pulp_mulhhs(int x, int y);
int __builtin_pulp_mulhhsN(int x, int y, unsigned int n);
int __builtin_pulp_mulhhsRN(int x, int y, unsigned int n, unsigned int r);
int __builtin_pulp_mulu(unsigned int x, unsigned int y);
int __builtin_pulp_muluN(unsigned int x, unsigned int y, unsigned int n);
int __builtin_pulp_muluRN(unsigned int x, unsigned int y, unsigned int n, unsigned int r);
int __builtin_pulp_mulhhu(unsigned int x, unsigned int y);
int __builtin_pulp_mulhhuN(unsigned int x, unsigned int y, unsigned int n);
unsigned int __builtin_pulp_mulhhuRN(short int x, short int y, unsigned int n, unsigned int r);
int __builtin_pulp_mac(int x, int y, int Acc);
int __builtin_pulp_machhs(int x, int y, int Acc);
int __builtin_pulp_machhu(int x, int y, int Acc);
int __builtin_pulp_msu(int x, int y, int Acc);
int __builtin_pulp_macs(int x, int y, int Acc);
unsigned int __builtin_pulp_macu(int x, int y, int Acc);
int __builtin_pulp_macsN(int x, int y, int Acc, unsigned int n);
unsigned int __builtin_pulp_macuN(int x, int y, int Acc, unsigned int n);
int __builtin_pulp_macsRN(int x, int y, int Acc, unsigned int n, unsigned int r);
unsigned int __builtin_pulp_macuRN(int x, int y, int Acc, unsigned int n, unsigned int r);
int __builtin_pulp_machhsN(int x, int y, int Acc, unsigned int n);
unsigned int __builtin_pulp_machhuN(int x, int y, int Acc, unsigned int n);
int __builtin_pulp_machhsRN(int x, int y, int Acc, unsigned int n, unsigned int r);
unsigned int __builtin_pulp_machhuRN(int x, int y, int Acc, unsigned int n, unsigned int r);
int __builtin_pulp_clip(int x, int lb, int ub);
int __builtin_pulp_clip_r(int x, int bound);
unsigned int __builtin_pulp_clipu(int x, int lb, int ub);
unsigned int __builtin_pulp_clipu_r(int x, int bound);

unsigned int __builtin_pulp_avgu8(unsigned int a, unsigned int b);
unsigned int __builtin_pulp_avgu16(unsigned int a, unsigned int b);
unsigned int __builtin_pulp_maxu16(unsigned int a, unsigned int b);
int __builtin_pulp_max16(int a, int b);
void pi_perf_conf(int);
void pi_perf_reset();
void pi_perf_start();
void pi_perf_stop();
int pi_perf_read(int);
  

#endif // PULP_COMPAT_H
