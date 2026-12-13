// 功能：通过过程链接表转发对 msync 的调用。
// 名称：msync
// 地址：0x117f0
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int msync(void *__addr,size_t __len,int __flags)

{
  int iVar1;

  iVar1 = msync(__addr,__len,__flags);
  return iVar1;
}
