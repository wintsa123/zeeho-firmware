// 功能：功能未能确认。
// 名称：dbus_connection_set_change_sigpipe
// 地址：0x4201ce64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_change_sigpipe(int param_1)

{
  DAT_42049440 = (uint)(param_1 != 0);
  return;
}
