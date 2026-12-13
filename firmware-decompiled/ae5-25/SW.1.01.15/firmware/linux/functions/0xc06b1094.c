// 功能：功能未能确认；可见对 igmp6_mc_get_next 的调用。
// 名称：igmp6_mc_seq_next
// 地址：0xc06b1094
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_mc_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  igmp6_mc_get_next();
  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
