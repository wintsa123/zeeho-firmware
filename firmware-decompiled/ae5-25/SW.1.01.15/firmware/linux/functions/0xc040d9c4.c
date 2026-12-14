// 功能：完成调度切换，按需调用新任务的函数指针并转入用户态返回路径。
// 名称：ret_from_fork
// 地址：0xc040d9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ret_from_fork(void)

{
  code *UNRECOVERED_JUMPTABLE;

  schedule_tail();
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    ret_to_user();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc040d9d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
