// 功能：功能未能确认；可见对 BN_clear_free、CRYPTO_free 的调用。
// 名称：DSA_SIG_free
// 地址：0xae4dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DSA_SIG_free(DSA_SIG *a)

{
  if (a == (DSA_SIG *)0x0) {
    return;
  }
  BN_clear_free(a->r);
  BN_clear_free(a->s);
  CRYPTO_free(a);
  return;
}
