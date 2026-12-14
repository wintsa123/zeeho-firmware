// 功能：设置 I2CM 模块 0 的 DMA 中断使能寄存器。
// 名称：hal_i2cm_dma_int_en_set
// 地址：0xc05ef05c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_dma_int_en_set(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(_DAT_c084ad90 + 0x18) = param_2;
  }
  return;
}
