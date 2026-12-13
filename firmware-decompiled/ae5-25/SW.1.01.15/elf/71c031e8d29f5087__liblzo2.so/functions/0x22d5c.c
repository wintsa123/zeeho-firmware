// 功能：移动可重叠的内存区间 并返回调用结果。
// 名称：lzo_memmove
// 地址：0x22d5c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * lzo_memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}
