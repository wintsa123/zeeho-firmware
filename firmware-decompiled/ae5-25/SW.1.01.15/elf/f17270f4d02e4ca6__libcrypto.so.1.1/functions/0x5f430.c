// 功能：通过过程链接表转发对 __sigsetjmp 的调用。
// 名称：__sigsetjmp
// 地址：0x5f430
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void __sigsetjmp(void)

{
  __sigsetjmp();
  return;
}
