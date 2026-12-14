// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002cfdc，使用字符串 "dbus_server_set_new_connection_function"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002bb40
// 地址：0x2bb40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002bb40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_set_new_connection_function","server != NULL",
                 "dbus-server.c",0x381);
  }
  else {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = param_4;
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    *(undefined4 *)(param_1 + 0x4c) = param_3;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0002bb88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1);
      return;
    }
  }
  return;
}
