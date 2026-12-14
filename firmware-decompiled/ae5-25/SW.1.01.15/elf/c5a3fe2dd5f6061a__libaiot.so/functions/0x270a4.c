// 功能：实现 mbedtls_ssl_conf_rng：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_rng
// 地址：0x270a4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_rng(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return;
}
