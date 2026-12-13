// 功能：功能未能确认；可见对 dbus_set_error、dbus_set_error_const 的调用。
// 名称：dbus_message_demarshal
// 地址：0x42025100
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_demarshal(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_demarshal","str != NULL","dbus-message.c",0x12b7);
  }
  else {
    iVar1 = FUN_420249d4();
    if (iVar1 != 0) {
      FUN_42024a9c(iVar1,&local_1c);
      iVar2 = FUN_4202d7f8(local_1c,param_1,param_2);
      if (iVar2 != 0) {
        FUN_42024ab0(iVar1,local_1c);
        iVar2 = FUN_42024b28(iVar1);
        if (iVar2 != 0) {
          iVar2 = FUN_42024d38(iVar1);
          if (iVar2 != 0) {
            uVar3 = FUN_42020cb0(*(undefined4 *)(iVar1 + 0x20));
            dbus_set_error(param_3,"org.freedesktop.DBus.Error.InvalidArgs",
                           "Message is corrupted (%s)",uVar3);
            FUN_42024a44(iVar1);
            return 0;
          }
          iVar2 = FUN_42024d20(iVar1);
          if (iVar2 != 0) {
            FUN_42024a44(iVar1);
            return iVar2;
          }
        }
      }
      dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
      FUN_42024a44(iVar1);
      return 0;
    }
  }
  return 0;
}
