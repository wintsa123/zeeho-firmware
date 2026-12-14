// 功能：实现 mbedtls_ssl_conf_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：mbedtls_ssl_conf_verify
// 地址：0x2709e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_verify(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_3;
  return;
}
