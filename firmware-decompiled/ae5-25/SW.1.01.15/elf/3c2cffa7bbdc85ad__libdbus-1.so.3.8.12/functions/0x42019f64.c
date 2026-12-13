// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_get_unix_fd
// 地址：0x42019f64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_unix_fd(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_unix_fd","connection != NULL","dbus-connection.c"
                 ,0x1401);
  }
  else {
    if (*(int *)(param_1 + 0x34) != 0) {
      if (param_1 == 0) {
        FUN_4202c04c(DAT_42049414,"dbus_connection_get_socket","connection != NULL",
                     "dbus-connection.c",0x1421);
        uVar1 = 0;
      }
      else {
        if (*(int *)(param_1 + 0x34) == 0) {
          FUN_4202c04c(DAT_42049414,"dbus_connection_get_socket","connection->transport != NULL",
                       "dbus-connection.c",0x1422);
          return 0;
        }
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        uVar1 = FUN_4202a2d0(*(undefined4 *)(param_1 + 0x34),param_2);
        FUN_42019184(param_1);
      }
      return uVar1;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_unix_fd","connection->transport != NULL",
                 "dbus-connection.c",0x1402);
  }
  return 0;
}
