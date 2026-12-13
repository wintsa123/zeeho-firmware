// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000288f4
// 地址：0x288f4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000288f4(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_auto_start","message != NULL","dbus-message.c",0xbe7
                );
    return false;
  }
  iVar1 = FUN_0003c4e8(param_1 + 4,2);
  return iVar1 == 0;
}
