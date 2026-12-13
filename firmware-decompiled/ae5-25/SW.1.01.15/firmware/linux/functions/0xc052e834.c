// 功能：功能未能确认；可见对 fprop_reflect_period_single 的调用。
// 名称：__fprop_inc_single
// 地址：0xc052e834
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fprop_inc_single(uint *param_1)

{
  int *extraout_r1;
  uint uVar1;

  fprop_reflect_period_single();
  *extraout_r1 = *extraout_r1 + 1;
  uVar1 = *param_1;
  *param_1 = uVar1 + 1;
  param_1[1] = param_1[1] + (uint)(0xfffffffe < uVar1);
  return;
}
