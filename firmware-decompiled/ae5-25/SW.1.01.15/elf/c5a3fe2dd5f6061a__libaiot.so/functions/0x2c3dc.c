// 功能：实现 mbedtls_cipher_free：清理、释放相关资源或注销对象；调用 mbedtls_platform_zeroize，根据条件分支处理，读写参数对象字段。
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
