// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002dab0、FUN_0001f900，使用字符串 "dbus_connection_set_windows_user_function"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00020ae4
// 地址：0x20ae4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00020ae4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  code *local_1c [2];

  local_20 = 0;
  local_1c[0] = (code *)0x0;
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_windows_user_function","connection != NULL",
                 "dbus-connection.c",0x1524);
    return;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_0002dab0(*(undefined4 *)(param_1 + 0x34),param_2,param_3,param_4,&local_20,local_1c);
  FUN_0001f900(param_1);
  if (local_1c[0] != (code *)0x0) {
    (*local_1c[0])(local_20);
  }
  return;
}
