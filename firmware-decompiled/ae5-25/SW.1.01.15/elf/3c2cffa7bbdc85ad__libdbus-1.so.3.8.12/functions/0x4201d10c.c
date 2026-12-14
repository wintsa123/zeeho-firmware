// 功能：实现 dbus_connection_set_max_received_unix_fds：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202a4f4、FUN_42019184，使用字符串 "dbus_connection_set_max_received_unix_fds"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_set_max_received_unix_fds
// 地址：0x4201d10c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_max_received_unix_fds(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_max_received_unix_fds","connection != NULL",
                 "dbus-connection.c",0x1835);
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4202a4f4(*(undefined4 *)(param_1 + 0x34),param_2);
  FUN_42019184(param_1);
  return;
}
