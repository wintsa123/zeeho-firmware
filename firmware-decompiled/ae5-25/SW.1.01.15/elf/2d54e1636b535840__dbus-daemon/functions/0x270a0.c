// 功能：功能未能确认；函数体调用了 FUN_000265cc、FUN_0002f4dc。
// 名称：FUN_000270a0
// 地址：0x270a0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000270a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000265cc();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_arg_type","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x85f);
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0x60) {
    uVar2 = FUN_000246d8(param_1 + 8);
    return uVar2;
  }
  FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_arg_type",
               "real->iter_type == DBUS_MESSAGE_ITER_TYPE_READER","dbus-message.c",0x860);
  return 0;
}
