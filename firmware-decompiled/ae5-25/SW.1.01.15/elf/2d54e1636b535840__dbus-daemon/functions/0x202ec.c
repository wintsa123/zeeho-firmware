// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000202ec
// 地址：0x202ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000202ec(int param_1,int *param_2)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_free_preallocated_send","connection != NULL",
                 "dbus-connection.c",0xc7a);
  }
  else if (param_2 == (int *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_free_preallocated_send","preallocated != NULL",
                 "dbus-connection.c",0xc7b);
  }
  else {
    if (*param_2 == param_1) {
      FUN_0002f9b4(param_2[1]);
      FUN_0002b244(*(undefined4 *)(param_2[2] + 8));
      FUN_0002f9b4(param_2[2]);
      FUN_000305a8(param_2);
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_connection_free_preallocated_send",
                 "connection == preallocated->connection","dbus-connection.c",0xc7c);
  }
  return;
}
