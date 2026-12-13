// 功能：将调用转交给 unwind_backtrace_ptrace_arch，不传入参数。
// 名称：unwind_backtrace_ptrace
// 地址：0x117bc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void unwind_backtrace_ptrace(void)

{
  unwind_backtrace_ptrace_arch();
  return;
}
