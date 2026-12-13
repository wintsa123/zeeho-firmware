// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：sp_cbdma_irq
// 地址：0xc0418f38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_cbdma_irq(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_2 + 4) + 0x14) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x14);
  *(undefined4 *)(param_2 + 0xc) = 0;
  __wake_up(param_2 + 0x1c,3,1,0,param_4);
  return 1;
}
