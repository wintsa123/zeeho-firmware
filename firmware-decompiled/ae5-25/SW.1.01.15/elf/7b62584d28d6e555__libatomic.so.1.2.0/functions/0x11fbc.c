// 功能：执行内存屏障（DataMemoryBarrier）。
// 名称：atomic_thread_fence
// 地址：0x11fbc
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void atomic_thread_fence(void)

{
  DataMemoryBarrier(0x1b);
  return;
}
