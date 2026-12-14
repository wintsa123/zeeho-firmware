// 功能：计算随机的基础可达时间：在 [base/2, base*3/2] 范围内用 prandom 生成随机 jiffies 值。
// 名称：neigh_rand_reach_time.part.0
// 地址：0xc062fac4
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_rand_reach_time_part_0(uint param_1)

{
  undefined4 uVar1;
  int extraout_r1;

  uVar1 = prandom_u32();
  __aeabi_uidivmod(uVar1,param_1);
  return extraout_r1 + (param_1 >> 1);
}
