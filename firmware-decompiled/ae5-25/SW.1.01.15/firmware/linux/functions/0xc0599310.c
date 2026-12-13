// 功能：功能未能确认；SCSI的入队路径（scsi_kick_queue），调用 blk_run_queue、blk_mq_start_hw_queues。
// 名称：scsi_kick_queue
// 地址：0xc0599310
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_kick_queue(int param_1)

{
  if (*(int *)(param_1 + 0x6c) == 0) {
    blk_run_queue();
    return;
  }
  blk_mq_start_hw_queues();
  return;
}
