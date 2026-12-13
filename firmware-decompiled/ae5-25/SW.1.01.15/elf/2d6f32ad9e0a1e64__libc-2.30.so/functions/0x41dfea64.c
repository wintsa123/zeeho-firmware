// 功能：功能未能确认；可见对 tcgetattr 的调用。
// 名称：isatty
// 地址：0x41dfea64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isatty(int __fd)

{
  int iVar1;
  termios tStack_44;

  iVar1 = tcgetattr(__fd,&tStack_44);
  return (uint)(iVar1 == 0);
}
