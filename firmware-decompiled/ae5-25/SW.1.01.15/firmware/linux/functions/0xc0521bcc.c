// 功能：块层队列冻结的兼容入口：与 blk_mq_freeze_queue 相同，先开始冻结再等待请求排空。
// 名称：blk_freeze_queue
// 地址：0xc0521bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_freeze_queue(undefined4 param_1)

{
  blk_mq_freeze_queue_start();
  blk_mq_freeze_queue_wait(param_1);
  return;
}
