// 功能：通过过程链接表转发对 SSL_CTX_set_client_CA_list 的调用。
// 名称：SSL_CTX_set_client_CA_list
// 地址：0x18718
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_client_CA_list(SSL_CTX *ctx,stack_st_X509_NAME *name_list)

{
  SSL_CTX_set_client_CA_list(ctx,name_list);
  return;
}
