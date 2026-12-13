// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0008397a
// 地址：0x8397a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008397a(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) || (*(int *)(param_1 + 0x520) == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x16c),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0008398c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
