// 功能：功能未能确认；可见将 0 写入 DAT_000598a0 的操作。
// 名称：FUN_00039db4
// 地址：0x39db4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039db4(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002d130(5);
  if (iVar1 == 0) {
    return;
  }
  if (param_1 == DAT_000598a0) {
    DAT_000598a0 = 0;
  }
  if (param_1 == DAT_000598a4) {
    DAT_000598a4 = 0;
  }
  if (DAT_000598a8 == param_1) {
    DAT_000598a8 = 0;
  }
  FUN_0002d028(5);
  return;
}
