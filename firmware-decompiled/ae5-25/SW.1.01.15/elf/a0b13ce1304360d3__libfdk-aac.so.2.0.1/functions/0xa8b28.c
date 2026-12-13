// 功能：将调用转发给外部函数 memmove，用于移动可重叠的内存区间。
// 名称：memmove
// 地址：0xa8b28
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}
