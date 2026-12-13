// 功能：通过过程链接表转发对 __backtrace_symbols_fd 的调用。
// 名称：__backtrace_symbols_fd
// 地址：0x106d4
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

void __backtrace_symbols_fd(void)

{
  __backtrace_symbols_fd();
  return;
}
