// 功能：功能未能确认；可见调用方 dbus_connection_send_with_reply。
// 名称：FUN_42019324
// 地址：0x42019324
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42019324(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  FUN_42029a98();
  return;
}
