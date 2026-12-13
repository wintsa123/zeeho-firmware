// 功能：功能未能确认；函数体调用了 FUN_000223bc、FUN_00035630。
// 名称：FUN_0001f234
// 地址：0x1f234
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f234(undefined4 param_1)

{
  int iVar1;

  do {
    while (iVar1 = FUN_000223bc(param_1), iVar1 == 2) {
      FUN_00035630();
    }
  } while (iVar1 == 0);
  return;
}
