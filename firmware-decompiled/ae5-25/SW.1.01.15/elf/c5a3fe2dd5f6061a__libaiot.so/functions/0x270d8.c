// 功能：实现 mbedtls_ssl_conf_ciphersuites：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_ciphersuites
// 地址：0x270d8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_ciphersuites(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[2] = param_2;
  param_1[3] = param_2;
  return;
}
