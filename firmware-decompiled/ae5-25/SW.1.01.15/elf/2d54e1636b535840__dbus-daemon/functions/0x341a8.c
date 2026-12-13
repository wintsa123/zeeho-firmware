// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000341a8
// 地址：0x341a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000341a8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_00033f90(param_1,param_2,0);
  *param_3 = iVar1;
  return iVar1 != 0;
}
