// 功能：通过过程链接表转发对 _Unwind_Backtrace 的调用。
// 名称：_Unwind_Backtrace
// 地址：0x144d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void _Unwind_Backtrace(void)

{
  _Unwind_Backtrace();
  return;
}
