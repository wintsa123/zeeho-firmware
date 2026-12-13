// 功能：通过过程链接表转发对 SSL_CTX_get_ex_data 的调用。
// 名称：SSL_CTX_get_ex_data
// 地址：0x18fa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SSL_CTX_get_ex_data(SSL_CTX *ssl,int idx)

{
  void *pvVar1;

  pvVar1 = SSL_CTX_get_ex_data(ssl,idx);
  return pvVar1;
}
