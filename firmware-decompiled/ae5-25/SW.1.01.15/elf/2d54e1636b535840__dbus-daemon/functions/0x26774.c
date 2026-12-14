// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003bc0c，使用字符串 "dbus_message_set_serial"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026774
// 地址：0x26774
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00026774(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_serial","message != NULL","dbus-message.c",0x101);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1f)) {
      FUN_0003bc0c(param_1 + 4);
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_message_set_serial","!message->locked","dbus-message.c",0x102);
  }
  return;
}
