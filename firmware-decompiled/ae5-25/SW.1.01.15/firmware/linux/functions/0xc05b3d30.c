// 功能：功能未能确认；可见对 DataSynchronizationBarrier、wait_spi_idle 的调用。
// 名称：spi_nand_readid
// 地址：0xc05b3d30
// 组件：Linux
// 反编译器：Ghidra 12.2

void spi_nand_readid(int param_1,uint param_2,uint *param_3)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0x590);
  DataSynchronizationBarrier(0xe);
  *puVar1 = (*(byte *)(param_1 + 0x5e1) & 7) << 0x10 | 0x1009fb1;
  DataSynchronizationBarrier(0xe);
  puVar1[1] = (*(byte *)(param_1 + 0x5e0) & 7) << 1;
  DataSynchronizationBarrier(0xe);
  puVar1[2] = param_2;
  DataSynchronizationBarrier(0xe);
  puVar1[6] = 0x880000;
  DataSynchronizationBarrier(0xe);
  puVar1[7] = 0x150085;
  DataSynchronizationBarrier(0xe);
  puVar1[5] = 0x200000;
  wait_spi_idle();
  DataSynchronizationBarrier(0xf);
  *param_3 = puVar1[3];
  return;
}
