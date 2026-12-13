// 功能：通过过程链接表转发对 SSL_CTX_remove_session 的调用。
// 名称：SSL_CTX_remove_session
// 地址：0x1887c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_remove_session(SSL_CTX *param_1,SSL_SESSION *c)

{
  int iVar1;

  iVar1 = SSL_CTX_remove_session(param_1,c);
  return iVar1;
}
