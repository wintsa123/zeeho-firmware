// 功能：功能未能确认；函数体调用了 FUN_42021628、FUN_4202c04c。
// 名称：dbus_message_iter_has_next
// 地址：0x42021fd4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_iter_has_next(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar2 = FUN_42021628();
  if (iVar2 == 0) {
    local_18 = 0x833;
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_has_next","_dbus_message_iter_check (real)",
                 "dbus-message.c");
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0x60) {
    local_2c = *(undefined4 *)(param_1 + 8);
    uStack_28 = *(undefined4 *)(param_1 + 0xc);
    uStack_24 = *(undefined4 *)(param_1 + 0x10);
    uStack_20 = *(undefined4 *)(param_1 + 0x14);
    local_1c = *(undefined4 *)(param_1 + 0x18);
    local_18 = *(undefined4 *)(param_1 + 0x1c);
    uStack_14 = *(undefined4 *)(param_1 + 0x20);
    uVar1 = FUN_4201f940(&local_2c);
    return uVar1;
  }
  local_18 = 0x834;
  FUN_4202c04c(DAT_42049414,"dbus_message_iter_has_next",
               "real->iter_type == DBUS_MESSAGE_ITER_TYPE_READER","dbus-message.c");
  return 0;
}
