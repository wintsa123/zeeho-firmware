// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00023634
// 地址：0x23634
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00023634(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_2 + 0x51c) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x51c) + 0x9c),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0002364c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(param_2 + 0x520));
  return uVar1;
}
