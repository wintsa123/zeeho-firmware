// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cfdc，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0002b2b0
// 地址：0x2b2b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b2b0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;

  FUN_0002cfcc(*(undefined4 *)(param_1 + 0x20));
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f)) {
    FUN_0002cfdc(*(undefined4 *)(param_1 + 0x20));
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  FUN_0002cfdc(*(undefined4 *)(param_1 + 0x20));
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0002b2e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar1);
  return;
}
