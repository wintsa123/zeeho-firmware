// 功能：通过过程链接表转发对 __aeabi_atexit 的调用。
// 名称：__aeabi_atexit
// 地址：0x1b8f60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}
