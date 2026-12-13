// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：spi_nand_ctrl_reset
// 地址：0xc05b4af4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 spi_nand_ctrl_reset(void)

{
  DataSynchronizationBarrier(0xe);
  _DAT_f0800068 = 0x40004;
  msleep(2);
  DataSynchronizationBarrier(0xe);
  _DAT_f0800068 = 0x40000;
  return 0;
}
