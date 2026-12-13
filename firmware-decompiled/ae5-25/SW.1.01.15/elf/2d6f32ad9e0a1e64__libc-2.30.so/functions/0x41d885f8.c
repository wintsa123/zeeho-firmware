// 功能：通过过程链接表转发对 malloc 的调用。
// 名称：malloc
// 地址：0x41d885f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}
