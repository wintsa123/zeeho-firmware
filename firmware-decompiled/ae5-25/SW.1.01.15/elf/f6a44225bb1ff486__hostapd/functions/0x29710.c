// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00029710
// 地址：0x29710
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00029710(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x608) + 0x20);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00029724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x60c));
  return uVar1;
}
