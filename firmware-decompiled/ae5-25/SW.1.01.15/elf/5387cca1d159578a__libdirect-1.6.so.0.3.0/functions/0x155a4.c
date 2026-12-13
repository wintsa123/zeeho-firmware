// 功能：通过过程链接表转发对 workaround_func 的调用。
// 名称：workaround_func
// 地址：0x155a4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void workaround_func(void)

{
  workaround_func();
  return;
}
