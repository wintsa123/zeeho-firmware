// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：FUN_42030a88
// 地址：0x42030a88
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030a88(int param_1)

{
  dbus_free(*(undefined4 *)(param_1 + 8));
  dbus_free(*(undefined4 *)(param_1 + 0x10));
  dbus_free(*(undefined4 *)(param_1 + 0x14));
  return;
}
