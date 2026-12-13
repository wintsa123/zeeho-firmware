// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_server_get_data
// 地址：0x42027430
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_server_get_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_get_data","server != NULL","dbus-server.c",0x48c);
    uVar1 = 0;
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    uVar1 = FUN_4202b90c(&DAT_42049400,param_1 + 0x40,param_2);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}
