// 功能：通过过程链接表转发对 free 的调用。
// 名称：free
// 地址：0x41c96ec4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}
