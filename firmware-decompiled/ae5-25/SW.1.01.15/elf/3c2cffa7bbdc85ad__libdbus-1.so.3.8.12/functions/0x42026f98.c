// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_server_get_id
// 地址：0x42026f98
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_server_get_id(int param_1)

{
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_get_id","server != NULL","dbus-server.c",0x35a);
    local_14[0] = 0;
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    local_14[0] = 0;
    FUN_4202d63c(param_1 + 0x1c,local_14);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  }
  return local_14[0];
}
