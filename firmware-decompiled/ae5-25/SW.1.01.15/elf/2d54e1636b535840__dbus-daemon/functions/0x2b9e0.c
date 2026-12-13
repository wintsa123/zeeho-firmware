// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002b9e0
// 地址：0x2b9e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0002b9e0(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_get_is_connected","server != NULL","dbus-server.c",0x321)
    ;
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  bVar1 = *(byte *)(param_1 + 0x58);
  *(byte *)(param_1 + 0x58) = bVar1 & 0xfd;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  return ~bVar1 & 1;
}
