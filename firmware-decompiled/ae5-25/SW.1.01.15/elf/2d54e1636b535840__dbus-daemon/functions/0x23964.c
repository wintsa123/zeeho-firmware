// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002b32c、FUN_0001f900，使用字符串 "dbus_connection_get_outgoing_size"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00023964
// 地址：0x23964
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00023964(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_outgoing_size","connection != NULL",
                 "dbus-connection.c",0x185f);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_0002b32c(*(undefined4 *)(param_1 + 0x30));
  FUN_0001f900(param_1);
  return uVar1;
}
