// 功能：通过过程链接表转发对 timer_cancel 的调用。
// 名称：timer_cancel
// 地址：0xded70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void timer_cancel(void)

{
  timer_cancel();
  return;
}
