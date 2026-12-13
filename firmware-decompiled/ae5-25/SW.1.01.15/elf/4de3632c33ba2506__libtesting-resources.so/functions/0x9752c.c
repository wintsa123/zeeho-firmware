// 功能：通过过程链接表转发对 clone 的调用。
// 名称：clone
// 地址：0x9752c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clone(__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  int iVar1;

  iVar1 = clone(__fn,__child_stack,__flags,__arg);
  return iVar1;
}
