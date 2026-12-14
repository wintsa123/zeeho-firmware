// 功能：实现 dbus_message_iter_next：输出日志或调试信息；调用 FUN_42021628、FUN_4202c04c、_dbus_message_iter_check、FUN_4201f940，使用字符串 "dbus_message_iter_next"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_iter_next
// 地址：0x42022068
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_iter_next(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_42021628();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_next","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x846);
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0x60) {
    uVar2 = FUN_4201f940(param_1 + 8);
    return uVar2;
  }
  FUN_4202c04c(DAT_42049414,"dbus_message_iter_next",
               "real->iter_type == DBUS_MESSAGE_ITER_TYPE_READER","dbus-message.c",0x847);
  return 0;
}
