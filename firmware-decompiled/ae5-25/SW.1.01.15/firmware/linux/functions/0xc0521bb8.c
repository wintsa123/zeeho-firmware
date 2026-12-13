// 功能：功能未能确认；块设备的入队路径（blk_mq_freeze_queue），调用 blk_mq_freeze_queue_start、blk_mq_freeze_queue_wait。
// 名称：blk_mq_freeze_queue
// 地址：0xc0521bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_freeze_queue(undefined4 param_1)

{
  blk_mq_freeze_queue_start();
  blk_mq_freeze_queue_wait(param_1);
  return;
}
