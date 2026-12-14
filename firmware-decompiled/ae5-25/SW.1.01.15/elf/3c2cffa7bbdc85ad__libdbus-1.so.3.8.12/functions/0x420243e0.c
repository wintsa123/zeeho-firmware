// 功能：实现 dbus_message_new_error_printf：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202118c、_dbus_check_is_valid_error_name、FUN_4202d4dc、FUN_4202d79c，使用字符串 "dbus_message_new_error_printf"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_new_error_printf
// 地址：0x420243e0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_new_error_printf(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30 [5];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_error_printf","reply_to != NULL","dbus-message.c",
                 0x60f);
    uVar2 = 0;
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new_error_printf","error_name != NULL","dbus-message.c",
                 0x610);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_4202118c(param_2);
    if (iVar1 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_new_error_printf",
                   "_dbus_check_is_valid_error_name (error_name)","dbus-message.c",0x611);
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_4202d4dc(local_30);
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = FUN_4202d79c(local_30,param_3);
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = dbus_message_new_error(param_1,param_2,local_30[0]);
        }
        FUN_4202d520(local_30);
      }
    }
  }
  return uVar2;
}
