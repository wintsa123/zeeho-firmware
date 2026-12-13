// 功能：通过过程链接表转发对 _Unwind_Backtrace 的调用。
// 名称：_Unwind_Backtrace
// 地址：0x21d5c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _Unwind_Backtrace(void)

{
  _Unwind_Backtrace();
  return;
}
