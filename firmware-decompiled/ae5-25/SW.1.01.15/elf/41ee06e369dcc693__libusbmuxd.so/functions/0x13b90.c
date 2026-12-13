// 功能：调用 close 并返回其结果。
// 名称：socket_close
// 地址：0x13b90
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket_close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
