// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：sysrq_handle_crash
// 地址：0xc0559930
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sysrq_handle_crash(void)

{
  _DAT_c0837bac = 1;
  DataSynchronizationBarrier(0xe);
  uRam00000000 = 1;
  return;
}
