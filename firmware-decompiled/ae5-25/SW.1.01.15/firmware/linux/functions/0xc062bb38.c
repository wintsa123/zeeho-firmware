// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：__ethtool_get_sset_count
// 地址：0xc062bb38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ethtool_get_sset_count(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == 4) {
    return 0x30;
  }
  if (param_2 == 5) {
    return 2;
  }
  if (param_2 == 6) {
    return 3;
  }
  if (param_2 == 7) {
    if (*(int *)(param_1 + 0x470) != 0) {
      uVar1 = phy_get_sset_count();
      return uVar1;
    }
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x134) + 0x70);
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (*(int *)(*(int *)(param_1 + 0x134) + 0x54) != 0))
    {
                    /* WARNING: Could not recover jumptable at 0xc062bb54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  return 0xffffffa1;
}
