// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x280 处的操作。
// 名称：blk_queue_update_dma_pad
// 地址：0xc051dab0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_update_dma_pad(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0x280) < param_2) {
    *(uint *)(param_1 + 0x280) = param_2;
  }
  return;
}
