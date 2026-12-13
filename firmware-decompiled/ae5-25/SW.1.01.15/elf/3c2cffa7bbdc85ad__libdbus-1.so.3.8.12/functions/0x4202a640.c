// 功能：功能未能确认；可见调用方 dbus_connection_set_allow_anonymous。
// 名称：FUN_4202a640
// 地址：0x4202a640
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a640(int param_1,int param_2)

{
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xbf | (param_2 != 0) << 6;
  return;
}
