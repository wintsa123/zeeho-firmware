// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_0001f250
// 地址：0x1f250
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001f250(undefined4 param_1)

{
  int iVar1;

  while (iVar1 = FUN_000223bc(param_1), iVar1 == 2) {
    FUN_00035630();
  }
  return iVar1 == 0;
}
