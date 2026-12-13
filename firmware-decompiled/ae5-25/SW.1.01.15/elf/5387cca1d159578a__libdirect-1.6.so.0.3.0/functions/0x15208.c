// 功能：通过过程链接表转发对 direct_realloc 的调用。
// 名称：direct_realloc
// 地址：0x15208
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_realloc(void *__ptr,size_t __size)

{
  void *pvVar1;

  pvVar1 = direct_realloc(__ptr,__size);
  return pvVar1;
}
