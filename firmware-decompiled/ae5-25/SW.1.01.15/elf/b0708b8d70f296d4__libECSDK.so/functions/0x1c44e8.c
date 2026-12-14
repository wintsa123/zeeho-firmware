// 功能：实现 BN_BLINDING_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、memset、BN_dup、CRYPTO_THREADID_current，使用字符串 "bn_blind.c"，并访问全局量 LAB_001c4556，根据条件分支处理。
// 名称：BN_BLINDING_new
// 地址：0x1c44e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BN_BLINDING * BN_BLINDING_new(BIGNUM *A,BIGNUM *Ai,BIGNUM *mod)

{
  BN_BLINDING *b;
  BIGNUM *pBVar1;

  b = CRYPTO_malloc(0x2c,"bn_blind.c",0x8d);
  if (b == (BN_BLINDING *)0x0) {
    ERR_put_error(3,0x66,0x41,"bn_blind.c",0x8e);
    return (BN_BLINDING *)0x0;
  }
  memset(b,0,0x2c);
  if (A != (BIGNUM *)0x0) {
    pBVar1 = BN_dup(A);
    *(BIGNUM **)b = pBVar1;
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_001c4556;
  }
  if (Ai != (BIGNUM *)0x0) {
    pBVar1 = BN_dup(Ai);
    *(BIGNUM **)(b + 4) = pBVar1;
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_001c4556;
  }
  pBVar1 = BN_dup(mod);
  *(BIGNUM **)(b + 0xc) = pBVar1;
  if (pBVar1 != (BIGNUM *)0x0) {
    if (mod->flags << 0x1d < 0) {
      pBVar1->flags = pBVar1->flags | 4;
    }
    *(undefined4 *)(b + 0x1c) = 0xffffffff;
    CRYPTO_THREADID_current((CRYPTO_THREADID *)(b + 0x14));
    return b;
  }
LAB_001c4556:
  BN_BLINDING_free(b);
  return (BN_BLINDING *)0x0;
}
