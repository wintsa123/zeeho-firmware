// 功能：读取架构定时器计数器当前值（时钟回调入口）：调用全局计数器读取函数指针。
// 名称：arch_counter_read_cc
// 地址：0xc0604a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_counter_read_cc(void)

{
  (*DAT_c082cde0)();
  return;
}
