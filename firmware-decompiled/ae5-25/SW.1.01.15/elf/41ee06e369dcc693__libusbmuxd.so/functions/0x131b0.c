// 功能：调用 socket_close 并返回其结果。
// 名称：usbmuxd_disconnect
// 地址：0x131b0
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usbmuxd_disconnect(int __fd)

{
  int iVar1;

  iVar1 = socket_close(__fd);
  return iVar1;
}
