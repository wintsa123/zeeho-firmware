// 功能：通过过程链接表转发对 bsearch 的调用。
// 名称：bsearch
// 地址：0x113e4
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * bsearch(void *__key,void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  void *pvVar1;

  pvVar1 = bsearch(__key,__base,__nmemb,__size,__compar);
  return pvVar1;
}
