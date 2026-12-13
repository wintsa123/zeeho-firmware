// 功能：通过过程链接表转发对 direct_calloc 的调用。
// 名称：direct_calloc
// 地址：0x15bd8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * direct_calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = direct_calloc(__nmemb,__size);
  return pvVar1;
}
