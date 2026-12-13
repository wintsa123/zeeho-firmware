// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000a0a1e
// 地址：0xa0a1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0a1e(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) ||
      (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x118),
      UNRECOVERED_JUMPTABLE == (code *)0x0)) || (*(int *)(param_1 + 0x520) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000a0a30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
