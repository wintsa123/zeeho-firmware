// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：call_with_stack
// 地址：0xc052ba40
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_with_stack(code *UNRECOVERED_JUMPTABLE,undefined4 param_2,int param_3)

{
  undefined4 unaff_lr;

  *(BADSPACEBASE **)(param_3 + -4) = register0x00000054;
  *(undefined4 *)(param_3 + -8) = unaff_lr;
                    /* WARNING: Could not recover jumptable at 0xc052ba52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2);
  return;
}
