// 功能：seq_file 下一任播地址回调：调用 ac6_get_next 并推进位置。
// 名称：ac6_seq_next
// 地址：0xc0698538
// 组件：Linux
// 反编译器：Ghidra 12.2

void ac6_seq_next(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  ac6_get_next();
  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar1);
  return;
}
