// 功能：功能未能确认；可见对 strlen、dbus_free_string_array 的调用。
// 名称：dbus_connection_unregister_object_path
// 地址：0x4201c97c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_unregister_object_path(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_14 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_unregister_object_path","connection != NULL",
                 "dbus-connection.c",0x16b6);
  }
  else if (param_2 == (char *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_unregister_object_path","path != NULL",
                 "dbus-connection.c",0x16b7);
  }
  else if (*param_2 == '/') {
    sVar1 = strlen(param_2);
    iVar2 = FUN_42025ef4(param_2,sVar1,local_14,0);
    if (iVar2 != 0) {
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      FUN_42025bc0(*(undefined4 *)(param_1 + 0x78),local_14[0]);
      dbus_free_string_array(local_14[0]);
      return 1;
    }
  }
  else {
    FUN_4202c04c(DAT_42049414,"dbus_connection_unregister_object_path","path[0] == \'/\'",
                 "dbus-connection.c",0x16b8);
  }
  return 0;
}
