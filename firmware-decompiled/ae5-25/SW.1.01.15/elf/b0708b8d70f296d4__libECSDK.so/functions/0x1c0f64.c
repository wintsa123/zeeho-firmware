// 功能：实现 BN_clear_free：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、CRYPTO_free，根据条件分支处理。
// 名称：BN_clear_free
// 地址：0x1c0f64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_clear_free(BIGNUM *a)

{
  int iVar1;

  if (a == (BIGNUM *)0x0) {
    return;
  }
  if (a->d != (ulong *)0x0) {
    OPENSSL_cleanse(a->d,a->dmax << 2);
    iVar1 = a->flags;
    if (iVar1 << 0x1e < 0) {
      OPENSSL_cleanse(a,0x14);
      goto joined_r0x001c0f9c;
    }
    CRYPTO_free(a->d);
  }
  iVar1 = a->flags;
  OPENSSL_cleanse(a,0x14);
joined_r0x001c0f9c:
  if (iVar1 << 0x1f < 0) {
    CRYPTO_free(a);
    return;
  }
  return;
}
