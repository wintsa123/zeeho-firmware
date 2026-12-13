// 功能：功能未能确认；函数体调用了 FUN_00023a44、FUN_00023c30。
// 名称：FUN_00023c98
// 地址：0x23c98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00023c98(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00023a44();
  if ((iVar1 != 0) && (iVar2 = FUN_00023c30(iVar1,param_1), iVar2 == 0)) {
    FUN_00023a6c(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
