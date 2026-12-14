// 功能：读取模块 EEPROM：优先通过 PHY 的 get_module_eeprom 回调，否则调用 ethtool_ops 的 get_module_eeprom，缺少回调返回 -EOPNOTSUPP。
// 名称：__ethtool_get_module_eeprom
// 地址：0xc062a468
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ethtool_get_module_eeprom(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE_00;

  iVar2 = *(int *)(param_1 + 0x470);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x158) != 0)) &&
     (UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar2 + 0x158) + 0xb8),
     UNRECOVERED_JUMPTABLE_00 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc062a486. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE_00)(iVar2);
    return uVar1;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(param_1 + 0x134) + 0xb0);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc062a49a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE_00)(param_1,param_2,param_3);
  return uVar1;
}
