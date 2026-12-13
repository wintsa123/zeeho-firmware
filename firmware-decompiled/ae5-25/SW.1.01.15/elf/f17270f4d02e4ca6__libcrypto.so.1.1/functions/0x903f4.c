// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// 名称：BN_clear
// 地址：0x903f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_clear(BIGNUM *a)

{
  if (a->d != (ulong *)0x0) {
    OPENSSL_cleanse(a->d,a->dmax << 2);
  }
  a->neg = 0;
  a->top = 0;
  return;
}
