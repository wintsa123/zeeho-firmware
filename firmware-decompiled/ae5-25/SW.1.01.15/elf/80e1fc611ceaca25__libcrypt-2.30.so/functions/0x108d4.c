// 功能：通过过程链接表转发对 free 的调用。
// 名称：free
// 地址：0x108d4
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}
