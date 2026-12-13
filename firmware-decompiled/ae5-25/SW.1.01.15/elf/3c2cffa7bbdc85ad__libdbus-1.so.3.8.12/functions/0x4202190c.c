// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_serial
// 地址：0x4202190c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_serial(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_serial","message != NULL","dbus-message.c",0x469);
    return 0;
  }
  uVar1 = FUN_4201e6f8();
  uVar1 = FUN_4202caa0(param_1 + 4,8,uVar1,0);
  return uVar1;
}
