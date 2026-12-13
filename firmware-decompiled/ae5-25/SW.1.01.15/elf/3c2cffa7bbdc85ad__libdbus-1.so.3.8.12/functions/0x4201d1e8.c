// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_get_outgoing_size
// 地址：0x4201d1e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_outgoing_size(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_outgoing_size","connection != NULL",
                 "dbus-connection.c",0x185f);
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_42026800(*(undefined4 *)(param_1 + 0x30));
  FUN_42019184(param_1);
  return uVar1;
}
