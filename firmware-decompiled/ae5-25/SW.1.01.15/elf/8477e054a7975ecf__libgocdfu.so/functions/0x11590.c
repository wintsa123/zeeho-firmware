// 功能：通过过程链接表转发对 __err_print 的调用。
// 名称：__err_print
// 地址：0x11590
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void __err_print(void)

{
  __err_print();
  return;
}
