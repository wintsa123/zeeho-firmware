// 功能：功能未能确认；可见对 QMutex::lock、dbus_connection_dispatch 的调用。
// 名称：FUN_00024d24
// 地址：0x24d24
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024d24(int param_1)

{
  int iVar1;
  int local_14;
  int iStack_10;
  undefined4 local_c;

  iStack_10 = param_1 + 0x3c;
  local_c = 0x18;
  local_14 = param_1;
  QMutex::lock();
  if (*(int *)(param_1 + 0x1c) - 2U < 2) {
    do {
      iVar1 = dbus_connection_dispatch(*(undefined4 *)(param_1 + 0x20));
    } while (iVar1 == 0);
  }
  FUN_0002ab4c(&local_14);
  return;
}
