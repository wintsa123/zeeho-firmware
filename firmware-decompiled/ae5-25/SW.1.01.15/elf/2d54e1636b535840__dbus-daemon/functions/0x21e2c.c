// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00021e2c
// 地址：0x21e2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00021e2c(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_close","connection != NULL","dbus-connection.c",0xb76
                );
  }
  else {
    if (*(int *)(param_1 + 0x8c) == DAT_00059360) {
      FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
      bVar1 = *(byte *)(param_1 + 0x88);
      *(byte *)(param_1 + 0x88) = bVar1 | 0x20;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0001f900(param_1);
        FUN_0002f4dc(
                    "Applications must not close shared connections - see dbus_connection_close() docs. This is a bug in the application.\n"
                    );
        return;
      }
      FUN_00021db4();
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_connection_close",
                 "connection->generation == _dbus_current_generation","dbus-connection.c",0xb77);
  }
  return;
}
