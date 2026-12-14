// 功能：清除 I2CM 模块 0 的 DMA 中断状态位。
// 名称：hal_i2cm_dma_int_flag_clear
// 地址：0xc05ef230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_dma_int_flag_clear(int param_1,uint param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x14) = param_2 | *(uint *)(_DAT_c084ad90 + 0x14);
  }
  return;
}
