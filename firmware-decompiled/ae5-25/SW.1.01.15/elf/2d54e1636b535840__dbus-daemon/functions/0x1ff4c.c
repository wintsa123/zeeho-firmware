// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001ff4c
// 地址：0x1ff4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0001ff4c(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_ref","connection != NULL","dbus-connection.c",0xa7d);
  }
  else {
    if (*(int *)(param_1 + 0x8c) != DAT_00059360) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_ref",
                   "connection->generation == _dbus_current_generation","dbus-connection.c",0xa7e);
      return 0;
    }
    FUN_00031dec();
  }
  return param_1;
}
