// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_clear_free、CRYPTO_free。
// 名称：FUN_001397f8
// 地址：0x1397f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001397f8(undefined4 *param_1)

{
  BN_clear_free((BIGNUM *)*param_1);
  BN_clear_free((BIGNUM *)param_1[1]);
  BN_clear_free((BIGNUM *)param_1[2]);
  BN_clear_free((BIGNUM *)param_1[3]);
  CRYPTO_free(param_1);
  return;
}
