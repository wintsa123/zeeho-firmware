// 功能：延迟工作回调：取出队列关联的工作项后关闭中断调用 __blk_run_queue，按需安排队列继续派发请求。
// 名称：blk_delay_work
// 地址：0xc0519c20
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_delay_work(int param_1)

{
  disableIRQinterrupts();
  __blk_run_queue(param_1 + -0x94);
  enableIRQinterrupts();
  return;
}
