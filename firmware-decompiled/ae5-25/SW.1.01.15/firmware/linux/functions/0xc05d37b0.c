// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：ctrl_rx_squelch
// 地址：0xc05d37b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d37da) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ctrl_rx_squelch(void)

{
  uint *puVar1;

  puVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *_DAT_c084a708 = *_DAT_c084a708 | 0x7000000;
  DataSynchronizationBarrier(0xf);
  printk(&DAT_c0776130,*puVar1);
  return;
}
