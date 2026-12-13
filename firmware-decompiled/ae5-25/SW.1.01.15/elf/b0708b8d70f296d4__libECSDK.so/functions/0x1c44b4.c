// 功能：功能未能确认；可见对 BN_free、CRYPTO_free 的调用。
// 名称：BN_BLINDING_free
// 地址：0x1c44b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_BLINDING_free(BN_BLINDING *b)

{
  if (b == (BN_BLINDING *)0x0) {
    return;
  }
  if (*(BIGNUM **)b != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)b);
  }
  if (*(BIGNUM **)(b + 4) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(b + 4));
  }
  if (*(BIGNUM **)(b + 8) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(b + 8));
  }
  if (*(BIGNUM **)(b + 0xc) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(b + 0xc));
  }
  CRYPTO_free(b);
  return;
}
