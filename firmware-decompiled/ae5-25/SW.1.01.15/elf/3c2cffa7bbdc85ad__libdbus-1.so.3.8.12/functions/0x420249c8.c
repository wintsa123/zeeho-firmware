// 功能：返回表达式 *(int *)(param_1 + 0x70) != 0 的值。
// 名称：dbus_message_contains_unix_fds
// 地址：0x420249c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_message_contains_unix_fds(int param_1)

{
  return *(int *)(param_1 + 0x70) != 0;
}
