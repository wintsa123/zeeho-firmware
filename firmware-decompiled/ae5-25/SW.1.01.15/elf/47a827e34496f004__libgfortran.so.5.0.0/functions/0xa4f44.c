// 功能：功能未能确认；函数体调用了 FUN_00024164。
// 名称：__ieee_arithmetic_MOD_ieee_support_underflow_control_noarg
// 地址：0xa4f44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __ieee_arithmetic_MOD_ieee_support_underflow_control_noarg(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00024164(4);
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = FUN_00024164(8), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
