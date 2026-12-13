// 功能：功能未能确认；可见调用方 dbus_message_demarshal。
// 名称：FUN_42024a9c
// 地址：0x42024a9c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42024a9c(int param_1,int *param_2)

{
  *param_2 = param_1 + 4;
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 2;
  return;
}
