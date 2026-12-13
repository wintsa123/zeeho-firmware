// 功能：通过过程链接表转发对 unwind_backtrace_thread 的调用。
// 名称：unwind_backtrace_thread
// 地址：0x1b180
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void unwind_backtrace_thread(void)

{
  unwind_backtrace_thread();
  return;
}
