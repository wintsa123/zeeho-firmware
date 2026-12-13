// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：dbus_connection_return_message
// 地址：0x4201b2c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_return_message(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_return_message","connection != NULL",
                 "dbus-connection.c",0xf42);
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_return_message","message != NULL","dbus-connection.c"
                 ,0xf43);
  }
  else {
    if (*(int *)(param_1 + 0x24) == param_2) {
      if (*(int *)(param_1 + 0x80) == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_connection_return_message","connection->dispatch_acquired",
                     "dbus-connection.c",0xf45);
        return;
      }
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      FUN_42019070(param_1);
      uVar1 = FUN_42019408(param_1);
      FUN_4201a944(param_1,uVar1);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_return_message",
                 "message == connection->message_borrowed","dbus-connection.c",0xf44);
  }
  return;
}
