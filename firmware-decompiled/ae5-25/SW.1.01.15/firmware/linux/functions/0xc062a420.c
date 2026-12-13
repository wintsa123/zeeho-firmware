// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：__ethtool_get_module_info
// 地址：0xc062a420
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ethtool_get_module_info(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *(int *)(param_1 + 0x470);
  if (iVar2 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x134) + 0xac);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xffffffa1;
    }
                    /* WARNING: Could not recover jumptable at 0xc062a458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  if ((*(int *)(iVar2 + 0x158) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 0x158) + 0xb4),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc062a43c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar2);
    return uVar1;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x134) + 0xac);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc062a44c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar1;
}
