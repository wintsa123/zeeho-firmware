// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00091390
// 地址：0x91390
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00091390(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x51c) == 0) || (*(int *)(param_1 + 0x520) == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0xf4),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000913a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
