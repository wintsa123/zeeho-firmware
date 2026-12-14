// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_new、BN_mod_sqr、BN_mod_add_quick、BN_mod_mul、BN_clear_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b1966
// 地址：0xb1966
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000b1966(int param_1,BIGNUM *param_2)

{
  BIGNUM *r;
  int iVar1;

  r = BN_new();
  if ((((r == (BIGNUM *)0x0) ||
       (iVar1 = BN_mod_sqr(r,param_2,*(BIGNUM **)(param_1 + 0xc),*(BN_CTX **)(param_1 + 8)),
       iVar1 == 0)) ||
      (iVar1 = BN_mod_add_quick(r,*(BIGNUM **)(param_1 + 0x14),r,*(BIGNUM **)(param_1 + 0xc)),
      iVar1 == 0)) ||
     ((iVar1 = BN_mod_mul(r,r,param_2,*(BIGNUM **)(param_1 + 0xc),*(BN_CTX **)(param_1 + 8)),
      iVar1 == 0 ||
      (iVar1 = BN_mod_add_quick(r,r,*(BIGNUM **)(param_1 + 0x18),*(BIGNUM **)(param_1 + 0xc)),
      iVar1 == 0)))) {
    BN_clear_free(r);
    r = (BIGNUM *)0x0;
  }
  return r;
}
