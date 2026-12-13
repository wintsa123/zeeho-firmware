// 功能：调用 close 并返回其结果。
// 名称：usbmuxd_disconnect
// 地址：0x13fa0
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usbmuxd_disconnect(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
