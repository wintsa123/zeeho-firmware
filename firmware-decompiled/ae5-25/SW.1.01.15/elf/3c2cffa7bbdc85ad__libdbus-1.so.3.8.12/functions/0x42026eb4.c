// 功能：实现 dbus_server_get_is_connected：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_42029b4c，使用字符串 "dbus_server_get_is_connected"，并访问全局量 DAT_42049414，根据条件分支处理。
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
