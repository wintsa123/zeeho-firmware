// 功能：实现 ENGINE_get_ssl_client_cert_function：查询、读取或获取所需数据；返回处理结果。
// 名称：ENGINE_get_ssl_client_cert_function
// 地址：0xfe794
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_SSL_CLIENT_CERT_PTR ENGINE_get_ssl_client_cert_function(ENGINE *e)

{
  return *(ENGINE_SSL_CLIENT_CERT_PTR *)(e + 0x44);
}
