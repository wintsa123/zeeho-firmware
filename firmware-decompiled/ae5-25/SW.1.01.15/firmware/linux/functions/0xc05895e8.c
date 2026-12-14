// 功能：通用 runtime resume 回调：若驱动 pm 回调提供 runtime_resume 则调用并返回其结果。
// 名称：pm_generic_runtime_resume
// 地址：0xc05895e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_generic_runtime_resume(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0x44) == 0) ||
      (iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x38), iVar2 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x54), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05895f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
