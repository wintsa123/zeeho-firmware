// 功能：通过过程链接表转发对 tsearch 的调用。
// 名称：tsearch
// 地址：0x25a3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * tsearch(void *__key,void **__rootp,__compar_fn_t __compar)

{
  void *pvVar1;

  pvVar1 = tsearch(__key,__rootp,__compar);
  return pvVar1;
}
