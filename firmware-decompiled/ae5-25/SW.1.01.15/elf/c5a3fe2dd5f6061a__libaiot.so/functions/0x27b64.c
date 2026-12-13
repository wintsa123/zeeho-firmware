// 功能：功能未能确认。
// 名称：mbedtls_ssl_sig_hash_set_const_hash
// 地址：0x27b64
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_sig_hash_set_const_hash(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = param_2;
  return;
}
