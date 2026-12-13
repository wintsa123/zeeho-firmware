// 功能：功能未能确认。
// 名称：mbedtls_ssl_md_alg_from_hash
// 地址：0x27df2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_md_alg_from_hash(int param_1)

{
  if (param_1 - 2U < 5) {
    param_1 = param_1 + 2;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}
