// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000205b4
// 地址：0x205b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000205b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_dispatch_status_function","connection != NULL",
                 "dbus-connection.c",0x13d9);
  }
  else {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = param_4;
    *(undefined4 *)(param_1 + 0x68) = param_2;
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    *(undefined4 *)(param_1 + 0x6c) = param_3;
    FUN_0001f900(param_1);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000205fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1);
      return;
    }
  }
  return;
}
