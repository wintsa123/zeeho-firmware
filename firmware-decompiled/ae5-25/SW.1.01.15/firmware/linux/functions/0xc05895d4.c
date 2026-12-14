// 功能：通用 runtime suspend 回调：若驱动 pm 回调提供 runtime_suspend 则调用并返回其结果。
// 名称：pm_generic_runtime_suspend
// 地址：0xc05895d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_generic_runtime_suspend(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x44) == 0) ||
      (iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x38), iVar2 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x50), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05895e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
