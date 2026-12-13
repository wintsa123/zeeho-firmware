// 功能：功能未能确认；函数体调用了 FUN_0002fb48、FUN_0002fac0。
// 名称：FUN_0002fba4
// 地址：0x2fba4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002fba4(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0002fb48();
  if (iVar1 != 0) {
    FUN_0002fac0(param_1,iVar1);
  }
  return iVar1;
}
