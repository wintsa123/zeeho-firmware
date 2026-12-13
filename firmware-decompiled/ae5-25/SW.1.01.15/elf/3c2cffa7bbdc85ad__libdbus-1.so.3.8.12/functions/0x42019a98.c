// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_set_exit_on_disconnect
// 地址：0x42019a98
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_exit_on_disconnect(int param_1,int param_2)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_exit_on_disconnect","connection != NULL",
                 "dbus-connection.c",0xc4c);
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  if (param_2 == 0) {
    bVar1 = 0x20;
  }
  else {
    bVar1 = 0x22;
  }
  *(byte *)(param_1 + 0x88) = bVar1 | *(byte *)(param_1 + 0x88) & 0xdd;
  FUN_42019184(param_1);
  return;
}
