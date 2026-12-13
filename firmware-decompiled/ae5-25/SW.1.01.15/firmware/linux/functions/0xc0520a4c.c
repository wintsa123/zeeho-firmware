// 功能：将调用转交给 cancel_delayed_work_sync。
// 名称：blk_mq_cancel_requeue_work
// 地址：0xc0520a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_cancel_requeue_work(int param_1)

{
  cancel_delayed_work_sync(param_1 + 0x35c);
  return;
}
