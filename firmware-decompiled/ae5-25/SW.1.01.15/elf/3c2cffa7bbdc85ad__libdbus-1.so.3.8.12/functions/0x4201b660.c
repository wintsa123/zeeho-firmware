// 功能：功能未能确认；可见调用方 dbus_bus_get。
// 名称：FUN_4201b660
// 地址：0x4201b660
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201b660(int param_1)

{
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4201b638(param_1);
  return;
}
