// 功能：通过过程链接表转发对 SSL_get_cipher_list 的调用。
// 名称：SSL_get_cipher_list
// 地址：0x185bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * SSL_get_cipher_list(SSL *s,int n)

{
  char *pcVar1;

  pcVar1 = SSL_get_cipher_list(s,n);
  return pcVar1;
}
