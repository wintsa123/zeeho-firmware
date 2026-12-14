// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_000240bc、dbus_error_is_set、FUN_00027450，使用字符串 "dbus_message_get_args"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000274f8
// 地址：0x274f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000274f8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_args","message != NULL","dbus-message.c",0x7c4);
    uVar2 = 0;
  }
  else {
    if ((param_2 != 0) && (iVar1 = FUN_000240bc(param_2), iVar1 != 0)) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_get_args",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-message.c",0x7c5);
      return 0;
    }
    uVar2 = FUN_00027450(param_1,param_2,param_3);
  }
  return uVar2;
}
