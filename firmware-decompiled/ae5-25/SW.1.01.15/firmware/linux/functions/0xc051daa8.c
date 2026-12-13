// 功能：将 param_2 写入 param_1 偏移 0x280 处的字段。
// 名称：blk_queue_dma_pad
// 地址：0xc051daa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_dma_pad(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x280) = param_2;
  return;
}
