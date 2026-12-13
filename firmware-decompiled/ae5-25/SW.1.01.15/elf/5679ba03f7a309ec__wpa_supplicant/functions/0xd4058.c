// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000d4058
// 地址：0xd4058
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4058(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x1a8) + 0x150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000d4072. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x128));
  return uVar1;
}
