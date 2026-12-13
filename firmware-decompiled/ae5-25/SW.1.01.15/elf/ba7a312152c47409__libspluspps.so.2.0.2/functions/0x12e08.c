// 功能：通过过程链接表转发对 __aeabi_atexit 的调用。
// 名称：__aeabi_atexit
// 地址：0x12e08
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}
