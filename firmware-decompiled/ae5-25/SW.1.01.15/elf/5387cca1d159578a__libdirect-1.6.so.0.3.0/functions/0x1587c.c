// 功能：通过过程链接表转发对 direct_malloc 的调用。
// 名称：direct_malloc
// 地址：0x1587c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = direct_malloc(__size);
  return pvVar1;
}
