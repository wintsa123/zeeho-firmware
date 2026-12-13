// 功能：通过过程链接表转发对 __libc_alloca_cutoff 的调用。
// 名称：__libc_alloca_cutoff
// 地址：0x109d0
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void __libc_alloca_cutoff(void)

{
  __libc_alloca_cutoff();
  return;
}
