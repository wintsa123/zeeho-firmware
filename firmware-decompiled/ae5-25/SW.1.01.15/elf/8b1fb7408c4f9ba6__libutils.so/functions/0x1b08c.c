// 功能：通过过程链接表转发对 free_backtrace_symbols 的调用。
// 名称：free_backtrace_symbols
// 地址：0x1b08c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void free_backtrace_symbols(void)

{
  free_backtrace_symbols();
  return;
}
