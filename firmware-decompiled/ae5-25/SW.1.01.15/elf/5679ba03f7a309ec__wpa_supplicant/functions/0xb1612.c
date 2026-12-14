// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_new、BN_value_one、BN_sub、BN_rshift1，操作全局量 LAB_000b1636，根据条件分支处理，返回处理结果。
// 名称：FUN_000b1612
// 地址：0xb1612
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000b1612(BIGNUM *param_1,BIGNUM *param_2)

{
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *rr;
  BIGNUM *b;
  int iVar1;
  uint uVar2;
  uint uVar3;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0xfffffffe;
  }
  r = BN_new();
  rr = BN_new();
  if ((r != (BIGNUM *)0x0) && (rr != (BIGNUM *)0x0)) {
    b = BN_value_one();
    iVar1 = BN_sub(r,param_2,b);
    if ((iVar1 != 0) &&
       ((iVar1 = BN_rshift1(r,r), iVar1 != 0 &&
        (iVar1 = BN_mod_exp_mont_consttime(rr,param_1,r,param_2,ctx,(BN_MONT_CTX *)0x0), iVar1 != 0)
        ))) {
      uVar3 = BN_is_word(rr,1);
      uVar2 = BN_is_zero(rr);
      uVar3 = ~((int)((uVar3 ^ 1) - 1 & (uVar3 ^ 0xfffffffe)) >> 0x1f & 0xfffffffeU |
               (int)((uVar2 ^ 0xfffffffe) & (uVar2 ^ 1) - 1) >> 0x1f);
      goto LAB_000b1636;
    }
  }
  uVar3 = 0xfffffffe;
LAB_000b1636:
  BN_clear_free(rr);
  BN_clear_free(r);
  BN_CTX_free(ctx);
  return uVar3;
}
