// 功能：功能未能确认；可见调用方 dbus_connection_set_max_message_unix_fds。
// 名称：FUN_4202a4bc
// 地址：0x4202a4bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a4bc(int param_1,int param_2)

{
  if (0x1ffffff < param_2) {
    param_2 = 0x2000000;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0x1c) = param_2;
  return;
}
