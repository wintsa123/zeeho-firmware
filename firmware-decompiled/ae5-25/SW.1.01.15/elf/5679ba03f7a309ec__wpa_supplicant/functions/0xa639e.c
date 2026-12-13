// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000a639e
// 地址：0xa639e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a639e(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe0) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000a63b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0xe4));
  return;
}
