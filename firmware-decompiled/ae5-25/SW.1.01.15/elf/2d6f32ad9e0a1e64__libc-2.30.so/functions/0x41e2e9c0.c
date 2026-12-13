// 功能：功能未能确认；可见对 fcntl 的调用。
// 名称：isastream
// 地址：0x41e2e9c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isastream(int __fildes)

{
  int iVar1;

  iVar1 = fcntl(__fildes,1);
  return iVar1 >> 0x1f;
}
