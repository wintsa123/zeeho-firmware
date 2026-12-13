// 功能：功能未能确认；可见调用方 dbus_message_demarshal。
// 名称：FUN_42024ab0
// 地址：0x42024ab0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42024ab0(int param_1)

{
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfd;
  return;
}
