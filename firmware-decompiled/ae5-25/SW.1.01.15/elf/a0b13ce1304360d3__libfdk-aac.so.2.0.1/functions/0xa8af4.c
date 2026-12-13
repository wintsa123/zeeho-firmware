// 功能：将调用转发给外部函数 free，用于释放堆内存。
// 名称：free
// 地址：0xa8af4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}
