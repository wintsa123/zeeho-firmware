// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001ffdc
// 地址：0x1ffdc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ffdc(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_is_connected","connection != NULL",
                 "dbus-connection.c",0xba1);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_0002d508(*(undefined4 *)(param_1 + 0x34));
  FUN_0001f900(param_1);
  return uVar1;
}
