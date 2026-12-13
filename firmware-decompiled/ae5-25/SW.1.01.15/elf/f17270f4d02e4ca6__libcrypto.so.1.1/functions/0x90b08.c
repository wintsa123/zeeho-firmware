// 功能：功能未能确认；可见对 BN_get_flags、CRYPTO_free 的调用。
// 名称：BN_free
// 地址：0x90b08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_free(BIGNUM *a)

{
  int iVar1;

  if (a == (BIGNUM *)0x0) {
    return;
  }
  iVar1 = BN_get_flags(a,2);
  if (iVar1 == 0) {
    iVar1 = BN_get_flags(a,8);
    if (iVar1 == 0) {
      CRYPTO_free(a->d);
      iVar1 = a->flags;
    }
    else {
      CRYPTO_secure_free(a->d,"crypto/bn/bn_lib.c",0x94);
      iVar1 = a->flags;
    }
  }
  else {
    iVar1 = a->flags;
  }
  if (iVar1 << 0x1f < 0) {
    CRYPTO_free(a);
    return;
  }
  return;
}
