// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000268b0
// 地址：0x268b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000268b0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_serial","message != NULL","dbus-message.c",0x469);
    return 0;
  }
  uVar1 = FUN_0003bc28(param_1 + 4);
  return uVar1;
}
