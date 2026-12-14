// 功能：在命名空间尚无待处理删除记录时，把 FIB6 GC 定时器的到期时间设为 jiffies 减 30000（已过期），促使垃圾回收立即运行。
// 名称：fib6_force_start_gc
// 地址：0xc06a7a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_force_start_gc(int param_1)

{
  if (*(int *)(param_1 + 0x3c8) == 0) {
    mod_timer(param_1 + 0x3c4,*(int *)(param_1 + 0x2f0) + -30000);
    return;
  }
  return;
}
