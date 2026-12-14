// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003bf0c，使用字符串 "dbus_message_set_reply_serial"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026900
// 地址：0x26900
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00026900(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_14;

  local_14 = param_2;
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_reply_serial","message != NULL","dbus-message.c",
                 0x47a);
    uVar1 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1f) < 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_set_reply_serial","!message->locked","dbus-message.c",
                   0x47b);
      return 0;
    }
    if (param_2 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_set_reply_serial","reply_serial != 0","dbus-message.c"
                   ,0x47c);
      return 0;
    }
    uVar1 = FUN_0003bf0c(param_1 + 4,5,0x75,&local_14);
  }
  return uVar1;
}
