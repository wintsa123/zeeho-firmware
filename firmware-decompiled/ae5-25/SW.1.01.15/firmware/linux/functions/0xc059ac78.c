// 功能：解除 host 请求阻塞：清标志并运行 host 上所有队列。
// 名称：scsi_unblock_requests
// 地址：0xc059ac78
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_unblock_requests(int param_1)

{
  *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) & 0xef;
  scsi_run_host_queues();
  return;
}
