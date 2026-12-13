// 功能：释放堆内存（free）。
// 名称：direct_free
// 地址：0x1ff44
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void direct_free(void *__ptr)

{
  free(__ptr);
  return;
}
