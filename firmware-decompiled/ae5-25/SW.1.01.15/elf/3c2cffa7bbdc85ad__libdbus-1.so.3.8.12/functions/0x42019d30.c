// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_set_timeout_functions
// 地址：0x42019d30
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
dbus_connection_set_timeout_functions
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_timeout_functions","connection != NULL",
                 "dbus-connection.c",0x1386);
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_4202994c(*(undefined4 *)(param_1 + 0x3c),param_2,param_3,param_4,param_5,param_6);
  FUN_42019184(param_1);
  return uVar1;
}
