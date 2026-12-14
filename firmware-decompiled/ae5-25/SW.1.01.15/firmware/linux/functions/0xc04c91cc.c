// 功能：int_seq 系列序列的 start 回调：检查 64 位位置是否不超过上限 0x100，未越界时返回位置指针，已越界返回 NULL。
// 名称：int_seq_start
// 地址：0xc04c91cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * int_seq_start(undefined4 param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = param_2[1];
  if ((int)(-(uint)(0x100 < *param_2) - uVar1) < 0 !=
      (SBORROW4(0,uVar1) != SBORROW4(-uVar1,(uint)(0x100 < *param_2)))) {
    param_2 = (uint *)0x0;
  }
  return param_2;
}
