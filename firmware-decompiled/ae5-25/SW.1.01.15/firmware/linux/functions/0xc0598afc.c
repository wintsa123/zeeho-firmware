// 功能：阻塞 host 的新请求：递增 block 计数并设置 host 标志位。
// 名称：scsi_block_requests
// 地址：0xc0598afc
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_block_requests(int param_1)

{
  *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) | 0x10;
  return;
}
