// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00028570
// 地址：0x28570
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00028570(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_append_args","message != NULL","dbus-message.c",0x707);
    return 0;
  }
  uVar1 = FUN_000283f0(param_1,param_2);
  return uVar1;
}
