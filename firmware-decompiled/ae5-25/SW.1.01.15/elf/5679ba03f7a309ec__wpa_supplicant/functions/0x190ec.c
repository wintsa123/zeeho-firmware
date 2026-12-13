// 功能：通过过程链接表转发对 SSL_clear 的调用。
// 名称：SSL_clear
// 地址：0x190ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_clear(SSL *s)

{
  int iVar1;

  iVar1 = SSL_clear(s);
  return iVar1;
}
