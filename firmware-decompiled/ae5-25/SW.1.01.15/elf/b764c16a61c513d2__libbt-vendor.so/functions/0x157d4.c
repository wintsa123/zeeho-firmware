// 功能：通过过程链接表转发对 poll_timer_flush 的调用。
// 名称：poll_timer_flush
// 地址：0x157d4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void poll_timer_flush(void)

{
  poll_timer_flush();
  return;
}
