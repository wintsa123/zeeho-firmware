// 功能：范围缓存维护：VMA 带 VM_EXEC 标志时写 CP15 维护寄存器并执行 DSB
// 名称：flush_cache_range
// 地址：0xc0412df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_cache_range(int param_1)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  if (*(int *)(param_1 + 0x28) << 0x1d < 0) {
    coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
    DataSynchronizationBarrier(10);
  }
  return;
}
