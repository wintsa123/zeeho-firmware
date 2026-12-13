// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：yaffs2_checkpt_invalidate
// 地址：0xc04f864c
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_checkpt_invalidate(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*(int *)(param_1 + 0xec) == 0) && (*(int *)(param_1 + 0x118) == 0)) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x58);
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 0;
    yaffs2_checkpt_invalidate_stream(param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x58);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04f8666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
