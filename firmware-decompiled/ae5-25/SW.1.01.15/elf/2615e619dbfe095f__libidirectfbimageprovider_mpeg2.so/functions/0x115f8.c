// 功能：通过过程链接表转发对 calloc 的调用。
// 名称：calloc
// 地址：0x115f8
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;

  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}
