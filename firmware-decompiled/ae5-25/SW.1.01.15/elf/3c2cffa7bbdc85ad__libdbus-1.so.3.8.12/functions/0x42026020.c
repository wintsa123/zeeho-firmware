// 功能：功能未能确认；可见调用方 dbus_connection_send_with_reply。
// 名称：FUN_42026020
// 地址：0x42026020
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026020(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfd | (param_2 & 1) << 1;
  return;
}
