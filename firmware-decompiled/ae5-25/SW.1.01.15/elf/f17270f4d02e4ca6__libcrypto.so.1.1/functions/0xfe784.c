// 功能：实现 ENGINE_set_load_ssl_client_cert_function：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_load_ssl_client_cert_function
// 地址：0xfe784
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_load_ssl_client_cert_function(ENGINE *e,ENGINE_SSL_CLIENT_CERT_PTR loadssl_f)

{
  *(ENGINE_SSL_CLIENT_CERT_PTR *)(e + 0x44) = loadssl_f;
  return 1;
}
