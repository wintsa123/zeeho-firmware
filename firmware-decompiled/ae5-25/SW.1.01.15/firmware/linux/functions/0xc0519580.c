// 功能：透传通知调度器 bio 已合并：读取调度器类型的 bio_merged 回调，存在时限址调用，不维护额外状态。
// 名称：elv_bio_merged
// 地址：0xc0519580
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_bio_merged(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0xc) + 0x18);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0519588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
