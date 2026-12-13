// 功能：功能未能确认；可见对 DataSynchronizationBarrier、wait_spi_idle 的调用。
// 名称：spi_nand_setfeatures
// 地址：0xc05b3ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void spi_nand_setfeatures(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x590);
  DataSynchronizationBarrier(0xe);
  *puVar1 = 0x10a1f95;
  DataSynchronizationBarrier(0xe);
  puVar1[1] = 0;
  DataSynchronizationBarrier(0xe);
  puVar1[2] = param_2;
  DataSynchronizationBarrier(0xe);
  puVar1[3] = param_3;
  DataSynchronizationBarrier(0xe);
  puVar1[6] = 0x880000;
  DataSynchronizationBarrier(0xe);
  puVar1[7] = 0x150015;
  DataSynchronizationBarrier(0xe);
  puVar1[5] = 0x200000;
  wait_spi_idle();
  return;
}
