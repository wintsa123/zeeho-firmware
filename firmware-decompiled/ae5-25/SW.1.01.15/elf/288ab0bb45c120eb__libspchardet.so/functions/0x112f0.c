// 功能：通过过程链接表转发对 cs_free 的调用。
// 名称：cs_free
// 地址：0x112f0
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cs_free(void *__ptr)

{
  cs_free(__ptr);
  return;
}
