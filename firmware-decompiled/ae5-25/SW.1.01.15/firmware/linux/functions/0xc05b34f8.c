// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：spi_nand_irq
// 地址：0xc05b34f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 spi_nand_irq(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_2 + 0x590) + 0x48) =
       *(undefined4 *)(*(int *)(param_2 + 0x590) + 0x48);
  *(undefined4 *)(param_2 + 0x5a4) = 0;
  __wake_up(param_2 + 0x598,3,1,0,param_4);
  return 1;
}
