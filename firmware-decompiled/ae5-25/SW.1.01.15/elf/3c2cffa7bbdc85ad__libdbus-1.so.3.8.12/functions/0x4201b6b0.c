// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_close
// 地址：0x4201b6b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_close(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_close","connection != NULL","dbus-connection.c",0xb76
                );
  }
  else {
    if (*(int *)(param_1 + 0x8c) == DAT_4204941c) {
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      bVar1 = *(byte *)(param_1 + 0x88);
      *(byte *)(param_1 + 0x88) = bVar1 | 0x20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_42019184(param_1);
        FUN_4202c04c(
                    "Applications must not close shared connections - see dbus_connection_close() docs. This is a bug in the application.\n"
                    );
        return;
      }
      FUN_4201b638();
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_close",
                 "connection->generation == _dbus_current_generation","dbus-connection.c",0xb77);
  }
  return;
}
