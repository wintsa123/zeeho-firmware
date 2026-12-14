// 功能：实现 __ieee_arithmetic_MOD_ieee_support_underflow_control_noarg：处理相关业务逻辑；调用 FUN_00024164，根据条件分支处理，返回处理结果。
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
