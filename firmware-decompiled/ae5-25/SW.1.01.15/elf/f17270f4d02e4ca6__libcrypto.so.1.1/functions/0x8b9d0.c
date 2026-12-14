// 功能：实现 BN_BLINDING_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_THREAD_lock_new、CRYPTO_free、BN_BLINDING_set_current_thread，使用字符串 "crypto/bn/bn_blind.c"，并访问全局量 LAB_0008ba4a，根据条件分支处理。
// 名称：BN_BLINDING_new
// 地址：0x8b9d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BN_BLINDING * BN_BLINDING_new(BIGNUM *A,BIGNUM *Ai,BIGNUM *mod)

{
  BN_BLINDING *b;
  int iVar1;
  BIGNUM *pBVar2;

  b = (BN_BLINDING *)CRYPTO_zalloc(0x28,"crypto/bn/bn_blind.c",0x24);
  if (b == (BN_BLINDING *)0x0) {
    ERR_put_error(3,0x66,0x41,"crypto/bn/bn_blind.c",0x25);
  }
  else {
    iVar1 = CRYPTO_THREAD_lock_new();
    *(int *)(b + 0x24) = iVar1;
    if (iVar1 == 0) {
      ERR_put_error(3,0x66,0x41,"crypto/bn/bn_blind.c",0x2b);
      CRYPTO_free(b);
      return (BN_BLINDING *)0x0;
    }
    BN_BLINDING_set_current_thread(b);
    if (A != (BIGNUM *)0x0) {
      pBVar2 = BN_dup(A);
      *(BIGNUM **)b = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_0008ba4a;
    }
    if (Ai != (BIGNUM *)0x0) {
      pBVar2 = BN_dup(Ai);
      *(BIGNUM **)(b + 4) = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_0008ba4a;
    }
    pBVar2 = BN_dup(mod);
    *(BIGNUM **)(b + 0xc) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) {
LAB_0008ba4a:
      BN_BLINDING_free(b);
      return (BN_BLINDING *)0x0;
    }
    iVar1 = BN_get_flags(mod,4);
    if (iVar1 != 0) {
      BN_set_flags(*(undefined4 *)(b + 0xc),4);
    }
    *(undefined4 *)(b + 0x14) = 0xffffffff;
  }
  return b;
}
