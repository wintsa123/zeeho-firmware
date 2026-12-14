// 功能：实现 isatty：处理相关业务逻辑；调用 tcgetattr，返回处理结果。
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
