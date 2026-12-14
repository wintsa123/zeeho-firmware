// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_000240bc、dbus_error_is_set、FUN_00026e98、FUN_00027134，使用字符串 "dbus_message_get_args_valist"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00027450
// 地址：0x27450
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00027450(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [56];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_args_valist","message != NULL","dbus-message.c",
                 0x7e0);
    uVar2 = 0;
  }
  else {
    if ((param_2 != 0) && (iVar1 = FUN_000240bc(param_2), iVar1 != 0)) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_get_args_valist",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-message.c",0x7e1);
      return 0;
    }
    FUN_00026e98(param_1,auStack_50);
    uVar2 = FUN_00027134(auStack_50,param_2,param_3,param_4);
  }
  return uVar2;
}
