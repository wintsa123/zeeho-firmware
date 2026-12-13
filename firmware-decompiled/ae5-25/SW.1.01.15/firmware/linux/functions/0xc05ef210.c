// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：hal_i2cm_sg_dma_enable
// 地址：0xc05ef210
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_i2cm_sg_dma_enable(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084ad90 + 0x3c) = *(uint *)(_DAT_c084ad90 + 0x3c) | 0x80000000;
  }
  return;
}
