// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00069e9e
// 地址：0x69e9e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00069e9e(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) ||
      (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x118),
      UNRECOVERED_JUMPTABLE == (code *)0x0)) || (*(int *)(param_1 + 0x520) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00069eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
