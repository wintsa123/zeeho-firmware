// 功能：功能未能确认。
// 名称：mbedtls_ssl_get_ciphersuite_sig_alg
// 地址：0x25f8e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_get_ciphersuite_sig_alg(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < 4) {
    return (uint)(uVar1 != 0);
  }
  if (uVar1 != 4) {
    uVar1 = 0;
  }
  return uVar1;
}
