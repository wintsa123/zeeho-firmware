// 功能：功能未能确认；可见对 BN_clear_free、CRYPTO_free 的调用。
// 名称：ECDSA_SIG_free
// 地址：0xc7f74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ECDSA_SIG_free(ECDSA_SIG *sig)

{
  if (sig == (ECDSA_SIG *)0x0) {
    return;
  }
  BN_clear_free(sig->r);
  BN_clear_free(sig->s);
  CRYPTO_free(sig);
  return;
}
