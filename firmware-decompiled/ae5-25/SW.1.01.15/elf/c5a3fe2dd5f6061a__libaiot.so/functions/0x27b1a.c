// 功能：功能未能确认；可见返回表达式 param_1 == 1。
// 名称：mbedtls_ssl_sig_from_pk_alg
// 地址：0x27b1a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

bool mbedtls_ssl_sig_from_pk_alg(int param_1)

{
  if ((param_1 == 2) || (param_1 == 4)) {
    return (bool)3;
  }
  return param_1 == 1;
}
