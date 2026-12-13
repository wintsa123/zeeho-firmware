// 功能：功能未能确认；可见对 BN_clear_free、CRYPTO_free 的调用。
// 名称：BN_MONT_CTX_free
// 地址：0x9198c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_MONT_CTX_free(BN_MONT_CTX *mont)

{
  if (mont == (BN_MONT_CTX *)0x0) {
    return;
  }
  BN_clear_free(&mont->RR);
  BN_clear_free(&mont->N);
  BN_clear_free(&mont->Ni);
  if (mont->flags << 0x1f < 0) {
    CRYPTO_free(mont);
    return;
  }
  return;
}
