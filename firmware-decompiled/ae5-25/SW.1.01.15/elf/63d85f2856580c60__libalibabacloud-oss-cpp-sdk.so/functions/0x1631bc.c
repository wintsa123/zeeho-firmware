// 功能：通过过程链接表转发对 memmove 的调用。
// 名称：memmove
// 地址：0x1631bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}
