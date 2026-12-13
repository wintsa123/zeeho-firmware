// 功能：通过过程链接表转发对 ENGINE_load_ssl_client_cert 的调用。
// 名称：ENGINE_load_ssl_client_cert
// 地址：0x20b04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_load_ssl_client_cert
              (ENGINE *e,SSL *s,stack_st_X509_NAME *ca_dn,X509 **pcert,EVP_PKEY **ppkey,
              stack_st_X509 **pother,UI_METHOD *ui_method,void *callback_data)

{
  int iVar1;

  iVar1 = ENGINE_load_ssl_client_cert(e,s,ca_dn,pcert,ppkey,pother,ui_method,callback_data);
  return iVar1;
}
