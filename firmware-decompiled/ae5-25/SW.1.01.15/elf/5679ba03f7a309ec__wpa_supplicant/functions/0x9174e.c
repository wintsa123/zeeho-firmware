// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0009174e
// 地址：0x9174e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009174e(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) ||
      (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0xb8),
      UNRECOVERED_JUMPTABLE == (code *)0x0)) || (*(int *)(param_1 + 0x520) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00091770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(int *)(param_1 + 0x520),param_1 + 0x11,param_2,param_3);
  return uVar1;
}
