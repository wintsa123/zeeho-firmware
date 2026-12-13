// 功能：通过过程链接表转发对 mprotect 的调用。
// 名称：mprotect
// 地址：0x5f768
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mprotect(void *__addr,size_t __len,int __prot)

{
  int iVar1;

  iVar1 = mprotect(__addr,__len,__prot);
  return iVar1;
}
