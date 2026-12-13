// 功能：功能未能确认。
// 名称：ENGINE_set_load_ssl_client_cert_function
// 地址：0xfe784
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_load_ssl_client_cert_function(ENGINE *e,ENGINE_SSL_CLIENT_CERT_PTR loadssl_f)

{
  *(ENGINE_SSL_CLIENT_CERT_PTR *)(e + 0x44) = loadssl_f;
  return 1;
}
