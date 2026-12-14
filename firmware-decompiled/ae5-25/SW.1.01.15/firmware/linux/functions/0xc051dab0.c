// 功能：设置 DMA 填充长度：把参数与当前最大填充值比较，只有更大时更新队列 dma_pad_mask，保证设备对齐传输。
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
