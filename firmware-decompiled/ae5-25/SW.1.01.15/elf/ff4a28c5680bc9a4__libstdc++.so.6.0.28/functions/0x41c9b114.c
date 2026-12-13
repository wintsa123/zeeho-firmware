// 功能：将调用转交给 __cxa_thread_atexit_impl，不传入参数。
// 名称：__cxa_thread_atexit
// 地址：0x41c9b114
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_thread_atexit(void)

{
  __cxa_thread_atexit_impl();
  return;
}
