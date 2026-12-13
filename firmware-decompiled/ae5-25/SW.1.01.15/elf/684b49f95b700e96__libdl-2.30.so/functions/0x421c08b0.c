// 功能：通过过程链接表转发对 __pthread_key_create 的调用。
// 名称：__pthread_key_create
// 地址：0x421c08b0
// 组件：libdl-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_key_create(void)

{
  __pthread_key_create();
  return;
}
