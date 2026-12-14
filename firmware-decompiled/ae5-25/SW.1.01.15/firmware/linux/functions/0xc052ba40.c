// 功能：切换栈调用辅助：把栈指针切到给定临时栈后调用目标函数并传入参数，返回后恢复（ARM 汇编辅助）。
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
