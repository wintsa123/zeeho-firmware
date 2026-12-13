// 功能：通过过程链接表转发对 __asan_backtrace_create_state 的调用。
// 名称：__asan_backtrace_create_state
// 地址：0x2e2d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_create_state(void)

{
  __asan_backtrace_create_state();
  return;
}
