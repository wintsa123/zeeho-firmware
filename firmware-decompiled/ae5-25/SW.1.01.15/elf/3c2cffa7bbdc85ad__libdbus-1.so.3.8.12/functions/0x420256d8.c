// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_420256d8
// 地址：0x420256d8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420256d8(int param_1)

{
  int iVar1;

  iVar1 = FUN_4202e978();
  if (iVar1 == 1) {
    dbus_free(*(undefined4 *)(param_1 + 0x14));
    dbus_free(param_1);
    return;
  }
  return;
}
