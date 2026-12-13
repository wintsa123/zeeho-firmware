// 功能：功能未能确认；可见对 mbedtls_ssl_get_ciphersuite_name 的调用。
// 名称：mbedtls_ssl_get_ciphersuite
// 地址：0x273d8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_get_ciphersuite(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0)) {
    return 0;
  }
  uVar1 = mbedtls_ssl_get_ciphersuite_name(**(undefined4 **)(param_1 + 0x28));
  return uVar1;
}
