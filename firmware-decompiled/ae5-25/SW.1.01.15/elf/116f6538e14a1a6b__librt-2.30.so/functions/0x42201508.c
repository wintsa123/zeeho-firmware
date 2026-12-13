// 功能：通过过程链接表转发对 __libc_pwrite 的调用。
// 名称：__libc_pwrite
// 地址：0x42201508
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __libc_pwrite(void)

{
  __libc_pwrite();
  return;
}
