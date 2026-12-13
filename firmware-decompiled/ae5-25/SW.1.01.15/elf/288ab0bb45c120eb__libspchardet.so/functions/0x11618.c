// 功能：分配堆内存 并返回调用结果。
// 名称：cs_malloc
// 地址：0x11618
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * cs_malloc(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}
