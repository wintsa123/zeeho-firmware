// 功能：通过过程链接表转发对 SSL_set_cipher_list 的调用。
// 名称：SSL_set_cipher_list
// 地址：0x18e4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_cipher_list(SSL *s,char *str)

{
  int iVar1;

  iVar1 = SSL_set_cipher_list(s,str);
  return iVar1;
}
