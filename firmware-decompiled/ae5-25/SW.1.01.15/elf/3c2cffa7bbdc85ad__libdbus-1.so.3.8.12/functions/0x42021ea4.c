// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_get_type
// 地址：0x42021ea4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_type(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_type","message != NULL","dbus-message.c",0x6bc);
    return 0;
  }
  uVar1 = FUN_4201e810(param_1 + 4);
  return uVar1;
}
