// 功能：通过过程链接表转发对 __asan_backtrace_get_view 的调用。
// 名称：__asan_backtrace_get_view
// 地址：0x14580
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_get_view(void)

{
  __asan_backtrace_get_view();
  return;
}
