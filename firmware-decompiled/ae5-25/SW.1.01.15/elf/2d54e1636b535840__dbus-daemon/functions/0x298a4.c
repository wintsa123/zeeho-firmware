// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000298a4
// 地址：0x298a4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000298a4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_14;

  if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_set_error_from_message","message != NULL","dbus-message.c",0xed9
                );
  }
  else {
    if ((param_1 != 0) && (iVar1 = FUN_000240bc(), iVar1 != 0)) {
      FUN_0002f4dc(DAT_00059358,"dbus_set_error_from_message",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-message.c",0xeda);
      return 0;
    }
    iVar1 = FUN_00026e48(param_2);
    if (iVar1 == 3) {
      local_14 = 0;
      FUN_000274f8(param_2,0,0x73,&local_14,0);
      uVar2 = FUN_00028f04(param_2);
      pcVar3 = (char *)0x0;
      if (local_14 != 0) {
        pcVar3 = "%s";
      }
      FUN_00024214(param_1,uVar2,pcVar3);
      return 1;
    }
  }
  return 0;
}
