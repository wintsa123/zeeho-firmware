// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：FUN_00010148
// 地址：0x10148
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010148(int *param_1,uint *param_2)

{
  *param_2 = *param_2 | 0x8000000;
  FUN_00010024();
  param_2[6] = param_1[3];
  param_2[7] = 0;
  param_1[3] = (int)param_2;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0xc) = 4;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x10) = 4;
  DataSynchronizationBarrier(0xf);
  *(short *)((int)param_2 + 0x3a) = (short)*(undefined4 *)(param_1[1] + 0x80) + 1;
  return;
}
