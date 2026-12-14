// 功能：实现 mbedtls_sha256_free：清理、释放相关资源或注销对象；调用 mbedtls_platform_zeroize，根据条件分支处理。
// 名称：mbedtls_sha256_free
// 地址：0x1f2b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_sha256_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_platform_zeroize(param_1,0x6c);
  return;
}
