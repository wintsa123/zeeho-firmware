// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000239d4
// 地址：0x239d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000239d4(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_outgoing_unix_fds","connection != NULL",
                 "dbus-connection.c",0x189c);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_0002b330(*(undefined4 *)(param_1 + 0x30));
  FUN_0001f900(param_1);
  return uVar1;
}
