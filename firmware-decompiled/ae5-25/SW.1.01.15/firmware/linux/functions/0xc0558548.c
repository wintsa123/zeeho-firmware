// 功能：将调用转交给 flush_work。
// 名称：tty_buffer_flush_work
// 地址：0xc0558548
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_flush_work(int param_1)

{
  flush_work(param_1 + 4);
  return;
}
