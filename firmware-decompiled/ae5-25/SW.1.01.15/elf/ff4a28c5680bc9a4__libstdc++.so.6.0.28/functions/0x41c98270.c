// 功能：通过过程链接表转发对 malloc 的调用。
// 名称：malloc
// 地址：0x41c98270
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}
