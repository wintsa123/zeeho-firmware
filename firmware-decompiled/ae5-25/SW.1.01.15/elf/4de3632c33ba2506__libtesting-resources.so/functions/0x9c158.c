// 功能：通过过程链接表转发对 dup2 的调用。
// 名称：dup2
// 地址：0x9c158
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int dup2(int __fd,int __fd2)

{
  int iVar1;

  iVar1 = dup2(__fd,__fd2);
  return iVar1;
}
