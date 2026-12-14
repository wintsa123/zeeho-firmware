// 功能：special mapping 的 mremap 回调：若 vma->vm_ops->mremap 存在则调用并返回结果，否则返回 0，用于旧式特殊映射的重映射通知。
// 名称：special_mapping_mremap
// 地址：0xc047dc88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 special_mapping_mremap(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x54) + 0xc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc047dc90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(int *)(param_1 + 0x54),param_1);
  return uVar1;
}
