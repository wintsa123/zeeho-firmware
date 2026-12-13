// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：kobj_ns_ops
// 地址：0xc05301e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kobj_ns_ops(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(int *)(param_1 + 0xc) == 0) ||
      (iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14), iVar2 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xc), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05301f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
