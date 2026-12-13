// 功能：通过过程链接表转发对 direct_fifo_wakeup 的调用。
// 名称：direct_fifo_wakeup
// 地址：0x154b8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fifo_wakeup(void)

{
  direct_fifo_wakeup();
  return;
}
