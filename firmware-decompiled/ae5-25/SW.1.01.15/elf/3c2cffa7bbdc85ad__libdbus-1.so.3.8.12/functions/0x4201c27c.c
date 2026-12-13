// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_set_route_peer_messages
// 地址：0x4201c27c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_route_peer_messages(int param_1,byte param_2)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_route_peer_messages","connection != NULL",
                 "dbus-connection.c",0x156a);
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = (param_2 & 1) << 2 | 0x20 | *(byte *)(param_1 + 0x88) & 0xdb;
  FUN_42019184(param_1);
  return;
}
