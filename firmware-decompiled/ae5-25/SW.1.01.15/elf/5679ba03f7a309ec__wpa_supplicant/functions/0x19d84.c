// 功能：通过过程链接表转发对 openlog 的调用。
// 名称：openlog
// 地址：0x19d84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void openlog(char *__ident,int __option,int __facility)

{
  openlog(__ident,__option,__facility);
  return;
}
