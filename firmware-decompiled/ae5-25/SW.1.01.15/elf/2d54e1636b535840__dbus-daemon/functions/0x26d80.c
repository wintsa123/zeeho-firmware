// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031dec，使用字符串 "dbus_message_ref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026d80
// 地址：0x26d80
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00026d80(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_ref","message != NULL","dbus-message.c",0x687);
  }
  else {
    if (*(int *)(param_1 + 0x68) != DAT_00059360) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_ref","message->generation == _dbus_current_generation"
                   ,"dbus-message.c",0x688);
      return 0;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_ref","!message->in_cache","dbus-message.c",0x689);
      return 0;
    }
    FUN_00031dec();
  }
  return param_1;
}
