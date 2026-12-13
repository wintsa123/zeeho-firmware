// 功能：功能未能确认；可见对 mbedtls_platform_zeroize 的调用。
// 名称：mbedtls_cipher_free
// 地址：0x2c3dc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_cipher_free(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)(*param_1 + 0x1c) + 0x1c))();
  }
  mbedtls_platform_zeroize(param_1,0x40);
  return;
}
