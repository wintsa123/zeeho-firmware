// 功能：作废 checkpoint：若存在旧 checkpoint 状态(dev+0xec)或已用 checkpoint 块(dev+0x118)，则清除状态标志并调用 yaffs2_checkpt_invalidate_stream 擦除；最后调用 dev+0x58 的回调。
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
