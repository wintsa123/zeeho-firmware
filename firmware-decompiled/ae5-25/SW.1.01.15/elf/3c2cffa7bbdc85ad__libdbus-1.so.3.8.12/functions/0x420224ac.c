// 功能：实现 dbus_message_get_args_valist：输出日志或调试信息；调用 FUN_4202c04c、dbus_error_is_set、dbus_message_iter_init、FUN_42022190，使用字符串 "dbus_message_get_args_valist"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_get_args_valist
// 地址：0x420224ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
dbus_message_get_args_valist(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [56];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_args_valist","message != NULL","dbus-message.c",
                 0x7e0);
    uVar2 = 0;
  }
  else {
    if ((param_2 != 0) && (iVar1 = dbus_error_is_set(param_2), iVar1 != 0)) {
      FUN_4202c04c(DAT_42049414,"dbus_message_get_args_valist",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-message.c",0x7e1);
      return 0;
    }
    dbus_message_iter_init(param_1,auStack_50);
    uVar2 = FUN_42022190(auStack_50,param_2,param_3,param_4);
  }
  return uVar2;
}
