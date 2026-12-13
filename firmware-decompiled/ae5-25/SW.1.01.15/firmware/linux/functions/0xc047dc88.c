// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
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
