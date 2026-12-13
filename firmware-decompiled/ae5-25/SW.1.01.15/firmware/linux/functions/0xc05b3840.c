// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：wait_spi_idle
// 地址：0xc05b3840
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05b3868) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 wait_spi_idle(int param_1)

{
  do {
    DataSynchronizationBarrier(0xf);
  } while (**(int **)(param_1 + 0x590) < 0);
  return 0;
}
