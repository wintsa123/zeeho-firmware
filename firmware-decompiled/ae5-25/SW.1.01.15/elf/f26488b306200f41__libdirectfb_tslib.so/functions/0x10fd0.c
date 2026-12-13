// 功能：通过过程链接表转发对 direct_thread_sleep 的调用。
// 名称：direct_thread_sleep
// 地址：0x10fd0
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void direct_thread_sleep(void)

{
  direct_thread_sleep();
  return;
}
