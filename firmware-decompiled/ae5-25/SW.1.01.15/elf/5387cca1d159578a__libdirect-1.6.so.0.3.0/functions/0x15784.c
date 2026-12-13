// 功能：通过过程链接表转发对 direct_fifo_pop 的调用。
// 名称：direct_fifo_pop
// 地址：0x15784
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fifo_pop(void)

{
  direct_fifo_pop();
  return;
}
