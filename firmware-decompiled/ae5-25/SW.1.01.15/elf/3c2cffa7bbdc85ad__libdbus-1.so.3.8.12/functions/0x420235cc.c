// 功能：功能未能确认；可见对 dbus_message_append_args_valist 的调用。
// 名称：dbus_message_append_args
// 地址：0x420235cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_append_args(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_append_args","message != NULL","dbus-message.c",0x707);
    return 0;
  }
  uVar1 = dbus_message_append_args_valist(param_1,param_2);
  return uVar1;
}
