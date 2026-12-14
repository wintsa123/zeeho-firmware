// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002d94c、FUN_0001f900，使用字符串 "dbus_connection_set_max_message_unix_fds"，并访问全局量 DAT_00059358，根据条件分支处理。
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
