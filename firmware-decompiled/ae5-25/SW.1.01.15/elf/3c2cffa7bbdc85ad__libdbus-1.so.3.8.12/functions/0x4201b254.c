// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_connection_flush
// 地址：0x4201b254
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_flush(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_flush","connection != NULL","dbus-connection.c",0xe42
                );
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_4201a6dc(param_1);
  FUN_4201a944(param_1,uVar1);
  return;
}
