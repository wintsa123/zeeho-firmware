// 功能：实现 dbus_connection_steal_borrowed_message：输出日志或调试信息；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202c72c、FUN_42019070、FUN_42019408，使用字符串 "dbus_connection_steal_borrowed_message"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_steal_borrowed_message
// 地址：0x4201b3d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_steal_borrowed_message(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_steal_borrowed_message","connection != NULL",
                 "dbus-connection.c",0xf65);
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_steal_borrowed_message","message != NULL",
                 "dbus-connection.c",0xf66);
  }
  else {
    if (*(int *)(param_1 + 0x24) == param_2) {
      if (*(int *)(param_1 + 0x80) == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_connection_steal_borrowed_message",
                     "connection->dispatch_acquired","dbus-connection.c",0xf68);
        return;
      }
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      FUN_4202c72c(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      FUN_42019070(param_1);
      uVar1 = FUN_42019408(param_1);
      FUN_4201a944(param_1,uVar1);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_steal_borrowed_message",
                 "message == connection->message_borrowed","dbus-connection.c",0xf67);
  }
  return;
}
