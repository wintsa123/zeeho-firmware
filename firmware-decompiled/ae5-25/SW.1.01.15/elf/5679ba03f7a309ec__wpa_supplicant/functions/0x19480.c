// 功能：通过过程链接表转发对 SSL_CTX_set_cipher_list 的调用。
// 名称：SSL_CTX_set_cipher_list
// 地址：0x19480
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_set_cipher_list(SSL_CTX *param_1,char *str)

{
  int iVar1;

  iVar1 = SSL_CTX_set_cipher_list(param_1,str);
  return iVar1;
}
