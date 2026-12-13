// 功能：功能未能确认；函数体调用了 FUN_00024168。
// 名称：__ieee_arithmetic_MOD_ieee_get_underflow_mode
// 地址：0xa4fa8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void __ieee_arithmetic_MOD_ieee_get_underflow_mode(uint *param_1)

{
  int iVar1;

  iVar1 = FUN_00024168();
  *param_1 = (uint)(iVar1 != 0);
  return;
}
