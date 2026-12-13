// 功能：功能未能确认；可见对 BN_free、CRYPTO_THREAD_lock_free 的调用。
// 名称：BN_BLINDING_free
// 地址：0x8b858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_BLINDING_free(BN_BLINDING *b)

{
  if (b == (BN_BLINDING *)0x0) {
    return;
  }
  BN_free(*(BIGNUM **)b);
  BN_free(*(BIGNUM **)(b + 4));
  BN_free(*(BIGNUM **)(b + 8));
  BN_free(*(BIGNUM **)(b + 0xc));
  CRYPTO_THREAD_lock_free(*(undefined4 *)(b + 0x24));
  CRYPTO_free(b);
  return;
}
