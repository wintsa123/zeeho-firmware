// 功能：通过过程链接表转发对 SSL_CTX_get_cert_store 的调用。
// 名称：SSL_CTX_get_cert_store
// 地址：0x19b74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE * SSL_CTX_get_cert_store(SSL_CTX *param_1)

{
  X509_STORE *pXVar1;

  pXVar1 = SSL_CTX_get_cert_store(param_1);
  return pXVar1;
}
