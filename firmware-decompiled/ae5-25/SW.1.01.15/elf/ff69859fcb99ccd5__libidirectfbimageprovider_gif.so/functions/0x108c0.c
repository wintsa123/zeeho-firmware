// 功能：通过过程链接表转发对 qsort 的调用。
// 名称：qsort
// 地址：0x108c0
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}
