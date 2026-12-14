// 功能：int_seq 系列序列的 next 回调：将 64 位位置计数加一，若仍不超过 0x100 则返回位置指针，否则返回 NULL。
// 名称：int_seq_next
// 地址：0xc04c91ec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * int_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_3 + 1;
  uVar2 = param_3[1] + (uint)(0xfffffffe < *param_3);
  *param_3 = uVar1;
  param_3[1] = uVar2;
  if ((int)(-(uint)(0x100 < uVar1) - uVar2) < 0 !=
      (SBORROW4(0,uVar2) != SBORROW4(-uVar2,(uint)(0x100 < uVar1)))) {
    param_3 = (uint *)0x0;
  }
  return param_3;
}
