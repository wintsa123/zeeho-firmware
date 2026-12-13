// 功能：功能未能确认；可见对 dbus_type_is_valid 的调用。
// 名称：dbus_connection_can_send_type
// 地址：0x42019a10
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_can_send_type(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_can_send_type","connection != NULL",
                 "dbus-connection.c",0xc24);
    return 0;
  }
  iVar1 = dbus_type_is_valid(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 == 0x68) {
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      uVar2 = FUN_4202a210(*(undefined4 *)(param_1 + 0x34));
      FUN_42019184(param_1);
      return uVar2;
    }
    uVar2 = 1;
  }
  return uVar2;
}
