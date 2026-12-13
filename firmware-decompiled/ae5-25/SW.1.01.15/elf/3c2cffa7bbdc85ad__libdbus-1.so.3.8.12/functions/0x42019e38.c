// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：dbus_connection_set_dispatch_status_function
// 地址：0x42019e38
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_dispatch_status_function
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_dispatch_status_function","connection != NULL",
                 "dbus-connection.c",0x13d9);
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = param_4;
    *(undefined4 *)(param_1 + 0x68) = param_2;
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    *(undefined4 *)(param_1 + 0x6c) = param_3;
    FUN_42019184(param_1);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x42019e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1);
      return;
    }
  }
  return;
}
