// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_42026784
// 地址：0x42026784
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026784(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;

  FUN_42029b3c(*(undefined4 *)(param_1 + 0x20));
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f)) {
    FUN_42029b4c(*(undefined4 *)(param_1 + 0x20));
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  FUN_42029b4c(*(undefined4 *)(param_1 + 0x20));
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420267ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar1);
  return;
}
