// 功能：功能未能确认；函数体调用了 FUN_42021628、FUN_4202c04c。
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
