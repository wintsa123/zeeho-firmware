// 功能：实现 BN_free：清理、释放相关资源或注销对象；调用 BN_get_flags、CRYPTO_free、CRYPTO_secure_free，使用字符串 "crypto/bn/bn_lib.c"，根据条件分支处理。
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
