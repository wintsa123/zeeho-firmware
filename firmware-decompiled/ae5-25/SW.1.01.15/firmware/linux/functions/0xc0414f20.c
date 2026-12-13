// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：cpu_v7_do_idle
// 地址：0xc0414f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_do_idle(void)

{
  DataSynchronizationBarrier(0xf);
  WaitForInterrupt();
  return;
}
