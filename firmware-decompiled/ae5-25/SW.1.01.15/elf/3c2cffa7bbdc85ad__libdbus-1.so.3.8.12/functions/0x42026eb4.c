// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_server_get_is_connected
// 地址：0x42026eb4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte dbus_server_get_is_connected(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_get_is_connected","server != NULL","dbus-server.c",0x321)
    ;
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  bVar1 = *(byte *)(param_1 + 0x58);
  *(byte *)(param_1 + 0x58) = bVar1 & 0xfd;
  FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  return ~bVar1 & 1;
}
