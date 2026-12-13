// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000236d0
// 地址：0x236d0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000236d0(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_max_message_unix_fds","connection != NULL",
                 "dbus-connection.c",0x17d3);
    return;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_0002d94c(*(undefined4 *)(param_1 + 0x34),param_2);
  FUN_0001f900(param_1);
  return;
}
