// 功能：功能未能确认；函数体调用了 FUN_00023a44、FUN_00031d70。
// 名称：FUN_00023a90
// 地址：0x23a90
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00023a90(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00023a44();
  if ((iVar1 != 0) && (iVar2 = FUN_00031d70(), iVar2 == 0)) {
    FUN_00023a6c(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
