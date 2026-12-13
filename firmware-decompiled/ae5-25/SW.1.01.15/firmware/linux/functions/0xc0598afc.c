// 功能：功能未能确认。
// 名称：scsi_block_requests
// 地址：0xc0598afc
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_block_requests(int param_1)

{
  *(byte *)(param_1 + 0xe8) = *(byte *)(param_1 + 0xe8) | 0x10;
  return;
}
