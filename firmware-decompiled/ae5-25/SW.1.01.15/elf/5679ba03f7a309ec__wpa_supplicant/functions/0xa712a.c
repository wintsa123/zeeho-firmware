// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000a712a
// 地址：0xa712a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a712a(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xe0) + 0x4c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000a7136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0xe4));
  return;
}
