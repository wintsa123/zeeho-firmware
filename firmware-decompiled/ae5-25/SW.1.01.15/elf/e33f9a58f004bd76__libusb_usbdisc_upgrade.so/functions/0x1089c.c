// 功能：通过过程链接表转发对 ftell 的调用。
// 名称：ftell
// 地址：0x1089c
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
  long lVar1;

  lVar1 = ftell(__stream);
  return lVar1;
}
