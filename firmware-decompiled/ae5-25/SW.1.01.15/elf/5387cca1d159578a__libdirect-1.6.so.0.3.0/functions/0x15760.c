// 功能：通过过程链接表转发对 backtrace 的调用。
// 名称：backtrace
// 地址：0x15760
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void backtrace(void)

{
  backtrace();
  return;
}
