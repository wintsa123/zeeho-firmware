// 功能：功能未能确认；可见对 dbus_message_iter_get_arg_type 的调用。
// 名称：dbus_message_iter_get_element_type
// 地址：0x420225f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_iter_get_element_type(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_42021628();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_element_type","_dbus_message_iter_check (real)"
                 ,"dbus-message.c",0x872);
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) != 0x60) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_element_type",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_READER","dbus-message.c",0x873);
    return 0;
  }
  iVar1 = dbus_message_iter_get_arg_type(param_1);
  if (iVar1 == 0x61) {
    uVar2 = FUN_4201f75c(param_1 + 8);
    return uVar2;
  }
  FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_element_type",
               "dbus_message_iter_get_arg_type (iter) == DBUS_TYPE_ARRAY","dbus-message.c",0x874);
  return 0;
}
