// 功能：设置 I2CM 模块 0 的 SG DMA 访问 LLI 索引。
// 名称：hal_i2cm_sg_dma_access_lli_set
// 地址：0xc05ef1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_access_lli_set(int param_1,uint param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x28) = param_2 & 0x1f | *(uint *)(_DAT_c084ad90 + 0x28) & 0xffffffe0;
  }
  return;
}
