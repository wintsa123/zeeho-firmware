// 功能：通过过程链接表转发对 madvise 的调用。
// 名称：madvise
// 地址：0x414d22b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int madvise(void *__addr,size_t __len,int __advice)

{
  int iVar1;

  iVar1 = madvise(__addr,__len,__advice);
  return iVar1;
}
