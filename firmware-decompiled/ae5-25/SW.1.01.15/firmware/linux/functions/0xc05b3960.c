// 功能：功能未能确认；可见对 DataSynchronizationBarrier、wait_spi_idle 的调用。
// 名称：spi_nand_getfeatures
// 地址：0xc05b3960
// 组件：Linux
// 反编译器：Ghidra 12.2

uint spi_nand_getfeatures(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x590);
  DataSynchronizationBarrier(0xe);
  *puVar1 = 0x1020f91;
  DataSynchronizationBarrier(0xe);
  puVar1[1] = 0;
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
  return puVar1[3] & 0xff;
}
