// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：irq_chip_retrigger_hierarchy
// 地址：0xc044108c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_chip_retrigger_hierarchy(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  do {
    param_1 = *(int *)(param_1 + 0x18);
    if (param_1 == 0) {
      return 0;
    }
  } while ((*(int *)(param_1 + 0x10) == 0) ||
          (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x30),
          UNRECOVERED_JUMPTABLE == (code *)0x0));
                    /* WARNING: Could not recover jumptable at 0xc044109c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
