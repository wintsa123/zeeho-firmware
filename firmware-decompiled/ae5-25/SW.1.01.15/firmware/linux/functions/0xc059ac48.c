// 功能：将调用转交给 scsi_run_queue。
// 名称：scsi_requeue_run_queue
// 地址：0xc059ac48
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_requeue_run_queue(int param_1)

{
  scsi_run_queue(*(undefined4 *)(param_1 + -0x364));
  return;
}
