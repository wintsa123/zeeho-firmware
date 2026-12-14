// 功能：igmp6_mc 序列的 next 回调：调用 igmp6_mc_get_next 推进游标到下一个组播成员条目。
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
