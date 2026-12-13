// 功能：功能未能确认；可见对 dbus_type_is_fixed 的调用。
// 名称：dbus_message_iter_get_fixed_array
// 地址：0x4202292c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_iter_get_fixed_array(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4201f734(param_1 + 8);
  iVar2 = FUN_42021628(param_1);
  if (iVar2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_fixed_array","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x95f);
  }
  else {
    if (param_2 != 0) {
      if ((iVar1 == 0) || (iVar2 = dbus_type_is_fixed(iVar1), iVar2 != 0 && iVar1 != 0x68)) {
        FUN_4201f7b8(param_1 + 8,param_2,param_3);
        return;
      }
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_fixed_array",
                   "(subtype == DBUS_TYPE_INVALID) || (dbus_type_is_fixed (subtype) && subtype != DBUS_TYPE_UNIX_FD)"
                   ,"dbus-message.c",0x961);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_fixed_array","value != NULL","dbus-message.c",
                 0x960);
  }
  return;
}
