// 功能：功能未能确认；可见调用方 dbus_message_demarshal_bytes_needed。
// 名称：FUN_4202d4e4
// 地址：0x4202d4e4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d4e4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  param_1[2] = param_3 + 8;
  param_1[1] = param_3;
  *param_1 = param_2;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xc0 | 3;
  return;
}
