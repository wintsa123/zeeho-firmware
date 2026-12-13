// 功能：功能未能确认；可见对 fcntl64 的调用。
// 名称：fcntl
// 地址：0x41dfda90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  undefined4 in_r2;

  iVar1 = fcntl64(__fd,__cmd,in_r2);
  return iVar1;
}
