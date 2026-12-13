// 功能：通过过程链接表转发对 __pthread_getspecific 的调用。
// 名称：__pthread_getspecific
// 地址：0x421c08d4
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_getspecific(void)

{
  __pthread_getspecific();
  return;
}
