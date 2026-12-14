// 功能：实现 mbedtls_ssl_conf_min_version：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_min_version
// 地址：0x2729c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_min_version(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x76) = param_2;
  *(undefined1 *)(param_1 + 0x77) = param_3;
  return;
}
