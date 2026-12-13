// 功能：功能未能确认；可见对 DataSynchronizationBarrier、wait_spi_idle 的调用。
// 名称：spi_nand_reset
// 地址：0xc05b3cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void spi_nand_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x590);
  DataSynchronizationBarrier(0xe);
  *puVar1 = 0x102ff84;
  DataSynchronizationBarrier(0xe);
  puVar1[1] = 0;
  DataSynchronizationBarrier(0xe);
  puVar1[6] = 0x880000;
  DataSynchronizationBarrier(0xe);
  puVar1[7] = 0x10001;
  DataSynchronizationBarrier(0xe);
  puVar1[0x11] = 0xff;
  DataSynchronizationBarrier(0xe);
  puVar1[5] = 0x200000;
  (*DAT_c078d1b4)(0xccccb60);
  wait_spi_idle(param_1);
  DataSynchronizationBarrier(0xe);
  puVar1[5] = 0x280000;
  wait_spi_idle(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
