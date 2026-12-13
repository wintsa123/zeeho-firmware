// 功能：通过过程链接表转发对 __sigsetjmp 的调用。
// 名称：__sigsetjmp
// 地址：0x15afc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __sigsetjmp(void)

{
  __sigsetjmp();
  return;
}
