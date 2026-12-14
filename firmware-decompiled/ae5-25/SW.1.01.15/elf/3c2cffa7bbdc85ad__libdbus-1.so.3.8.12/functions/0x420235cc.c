// 功能：实现 dbus_message_append_args：输出日志或调试信息；调用 FUN_4202c04c、dbus_message_append_args_valist，使用字符串 "dbus_message_append_args"，并访问全局量 DAT_42049414，根据条件分支处理。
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
