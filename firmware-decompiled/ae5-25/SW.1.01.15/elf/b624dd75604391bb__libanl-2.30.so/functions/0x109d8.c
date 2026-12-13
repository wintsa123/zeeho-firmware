// 功能：通过过程链接表转发对 __libc_fatal 的调用。
// 名称：__libc_fatal
// 地址：0x109d8
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

void __libc_fatal(void)

{
  __libc_fatal();
  return;
}
