// 功能：实现 mbedtls_ctr_drbg_free：清理、释放相关资源或注销对象；调用 mbedtls_aes_free、mbedtls_platform_zeroize，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ctr_drbg_free
// 地址：0x20df6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  mbedtls_aes_free(param_1 + 0x20);
  mbedtls_platform_zeroize(param_1,0x140);
  return;
}
