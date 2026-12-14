// 功能：多队列 SCSI 请求完成回调，通知块层请求已完成。
// 名称：scsi_mq_done
// 地址：0xc05996b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_mq_done(int param_1)

{
  blk_mq_complete_request(*(int *)(param_1 + 0x88),*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x9c))
  ;
  return;
}
