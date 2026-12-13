// 功能：功能未能确认；可见对 BN_clear_free、CRYPTO_free 的调用。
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
