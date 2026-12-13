// 功能：返回表达式 *(int *)(param_1 + 0x10) - 5U < 4 的值。
// 名称：mbedtls_ssl_ciphersuite_uses_psk
// 地址：0x25fa4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

bool mbedtls_ssl_ciphersuite_uses_psk(int param_1)

{
  return *(int *)(param_1 + 0x10) - 5U < 4;
}
