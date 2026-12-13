// 功能：通过过程链接表转发对 ENGINE_get_ssl_client_cert_function 的调用。
// 名称：ENGINE_get_ssl_client_cert_function
// 地址：0x21e8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE_SSL_CLIENT_CERT_PTR ENGINE_get_ssl_client_cert_function(ENGINE *e)

{
  ENGINE_SSL_CLIENT_CERT_PTR pEVar1;

  pEVar1 = ENGINE_get_ssl_client_cert_function(e);
  return pEVar1;
}
