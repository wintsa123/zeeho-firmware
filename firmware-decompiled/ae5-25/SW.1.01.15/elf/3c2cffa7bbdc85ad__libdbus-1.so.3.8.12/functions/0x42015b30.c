// 功能：通过过程链接表转发对 listen 的调用。
// 名称：listen
// 地址：0x42015b30
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;

  iVar1 = listen(__fd,__n);
  return iVar1;
}
