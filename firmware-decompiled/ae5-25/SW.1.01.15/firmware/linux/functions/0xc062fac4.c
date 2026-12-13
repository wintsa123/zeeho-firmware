// 功能：功能未能确认；可见对 prandom_u32、__aeabi_uidivmod 的调用。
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
