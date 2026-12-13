// 功能：功能未能确认；可见对 strlen、dbus_free_string_array 的调用。
// 名称：dbus_connection_get_object_path_data
// 地址：0x4201ca6c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_object_path_data(int param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_object_path_data","connection != NULL",
                 "dbus-connection.c",0x16d7);
  }
  else if (param_2 == (char *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_object_path_data","path != NULL",
                 "dbus-connection.c",0x16d8);
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_get_object_path_data","data_p != NULL",
                   "dbus-connection.c",0x16d9);
      return 0;
    }
    *param_3 = 0;
    sVar1 = strlen(param_2);
    iVar2 = FUN_42025ef4(param_2,sVar1,local_1c,0);
    if (iVar2 != 0) {
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      uVar3 = FUN_42025eb8(*(undefined4 *)(param_1 + 0x78),local_1c[0]);
      *param_3 = uVar3;
      FUN_42019184(param_1);
      dbus_free_string_array(local_1c[0]);
      return 1;
    }
  }
  return 0;
}
