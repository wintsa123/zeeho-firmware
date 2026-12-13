// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00026e48
// 地址：0x26e48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00026e48(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_type","message != NULL","dbus-message.c",0x6bc);
    return 0;
  }
  uVar1 = FUN_0003bc04(param_1 + 4);
  return uVar1;
}
