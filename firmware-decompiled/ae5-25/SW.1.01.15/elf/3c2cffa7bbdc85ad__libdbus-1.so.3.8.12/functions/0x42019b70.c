// 功能：功能未能确认；可见对 dbus_free 的调用。
// 名称：dbus_connection_free_preallocated_send
// 地址：0x42019b70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_free_preallocated_send(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_free_preallocated_send","connection != NULL",
                 "dbus-connection.c",0xc7a);
  }
  else if (param_2 == (int *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_free_preallocated_send","preallocated != NULL",
                 "dbus-connection.c",0xc7b);
  }
  else {
    if (*param_2 == param_1) {
      thunk_FUN_4202c48c(param_2[1]);
      FUN_42026718(*(undefined4 *)(param_2[2] + 8));
      thunk_FUN_4202c48c(param_2[2]);
      dbus_free(param_2);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_free_preallocated_send",
                 "connection == preallocated->connection","dbus-connection.c",0xc7c);
  }
  return;
}
