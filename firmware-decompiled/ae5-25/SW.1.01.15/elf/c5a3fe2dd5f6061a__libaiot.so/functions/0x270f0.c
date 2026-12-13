// 功能：将 param_2 写入 param_1 偏移 0x44 处的字段。
// 名称：mbedtls_ssl_conf_cert_profile
// 地址：0x270f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_cert_profile(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}
