// 功能：功能未能确认；可见对 dbus_server_set_new_connection_function、dbus_free 的调用。
// 名称：FUN_42027098
// 地址：0x42027098
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42027098(int param_1)

{
  FUN_4202b950(param_1 + 0x40);
  dbus_server_set_new_connection_function(param_1,0,0);
  FUN_4202b394(*(undefined4 *)(param_1 + 0x2c));
  FUN_420299e0(*(undefined4 *)(param_1 + 0x30));
  FUN_42029b24(param_1 + 8);
  dbus_free(*(undefined4 *)(param_1 + 0x34));
  dbus_free_string_array(*(undefined4 *)(param_1 + 0x54));
  FUN_4202d520(param_1 + 0x1c);
  return;
}
