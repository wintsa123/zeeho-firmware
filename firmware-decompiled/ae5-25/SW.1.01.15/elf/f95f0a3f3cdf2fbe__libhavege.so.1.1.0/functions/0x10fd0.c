// 功能：通过过程链接表转发对 listen 的调用。
// 名称：listen
// 地址：0x10fd0
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;

  iVar1 = listen(__fd,__n);
  return iVar1;
}
