// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002d520、FUN_0002da78、FUN_0001f900，使用字符串 "dbus_connection_get_windows_user"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00020a34
// 地址：0x20a34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00020a34(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_windows_user","connection != NULL",
                 "dbus-connection.c",0x14f2);
    uVar2 = 0;
  }
  else {
    if (param_2 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_get_windows_user","windows_sid_p != NULL",
                   "dbus-connection.c",0x14f3);
      return 0;
    }
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar1 = FUN_0002d520(*(undefined4 *)(param_1 + 0x34));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0002da78(*(undefined4 *)(param_1 + 0x34),param_2);
    }
    FUN_0001f900(param_1);
  }
  return uVar2;
}
