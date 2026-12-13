// 功能：通过过程链接表转发对 unwind_backtrace 的调用。
// 名称：unwind_backtrace
// 地址：0x113fc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void unwind_backtrace(void)

{
  unwind_backtrace();
  return;
}
