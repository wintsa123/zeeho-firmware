// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：sp_spinand_resume
// 地址：0xc05b4b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_spinand_resume(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  DataSynchronizationBarrier(0xe);
  _DAT_f08032d4 = 0x100000;
  spi_nand_set_ds(uVar1,0x333333);
  DataSynchronizationBarrier(0xe);
  _DAT_f080020c = 0xf0009000;
  sp_spinand_config_dev(uVar1);
  return 0;
}
