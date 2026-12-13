// 功能：功能未能确认。
// 名称：mbedtls_ssl_hash_from_md_alg
// 地址：0x27dfe
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_hash_from_md_alg(int param_1)

{
  uint uVar1;

  if (param_1 - 4U < 5) {
    uVar1 = param_1 - 2U & 0xff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
