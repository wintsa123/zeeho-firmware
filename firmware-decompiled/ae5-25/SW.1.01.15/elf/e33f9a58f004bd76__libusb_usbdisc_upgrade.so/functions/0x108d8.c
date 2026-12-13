// 功能：通过过程链接表转发对 snprintf 的调用。
// 名称：snprintf
// 地址：0x108d8
// 组件：libusb_usbdisc_upgrade.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;

  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}
