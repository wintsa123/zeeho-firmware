// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：spsdc_enable_sdio_irq
// 地址：0x10024
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void spsdc_enable_sdio_irq(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x280) + 0xb0);
  DataSynchronizationBarrier(0xf);
  if (param_2 == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 0xb0) = uVar1 & 0xffffffaf | 0x40;
    return;
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 0xb0) = uVar1 | 0x50;
  return;
}
