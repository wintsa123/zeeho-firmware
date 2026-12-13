// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_set_windows_user_function
// 地址：0x4201a368
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_windows_user_function
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  code *local_1c [2];

  local_20 = 0;
  local_1c[0] = (code *)0x0;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_windows_user_function","connection != NULL",
                 "dbus-connection.c",0x1524);
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4202a620(*(undefined4 *)(param_1 + 0x34),param_2,param_3,param_4,&local_20,local_1c);
  FUN_42019184(param_1);
  if (local_1c[0] != (code *)0x0) {
    (*local_1c[0])(local_20);
  }
  return;
}
