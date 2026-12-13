// 功能：通过过程链接表转发对 __asan_cplus_demangle_print_callback 的调用。
// 名称：__asan_cplus_demangle_print_callback
// 地址：0x141bc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_cplus_demangle_print_callback(void)

{
  __asan_cplus_demangle_print_callback();
  return;
}
