// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_CTX_new、BN_new、EC_GROUP_get0_order、BN_priv_rand_range、BN_is_zero，操作全局量 LAB_000c8ab6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c8a7c
// 地址：0xc8a7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8a7c(int param_1)

{
  BN_CTX *ctx;
  int iVar1;
  int iVar2;
  BIGNUM *n;
  EC_POINT *r;

  ctx = BN_CTX_new();
  if ((ctx == (BN_CTX *)0x0) ||
     ((n = *(BIGNUM **)(param_1 + 0x14), n == (BIGNUM *)0x0 && (n = BN_new(), n == (BIGNUM *)0x0))))
  {
    iVar1 = *(int *)(param_1 + 0x10);
    r = (EC_POINT *)0x0;
    n = (BIGNUM *)0x0;
  }
  else {
    iVar1 = EC_GROUP_get0_order(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      r = (EC_POINT *)0x0;
    }
    else {
      do {
        iVar2 = BN_priv_rand_range(n,iVar1);
        if (iVar2 == 0) {
          r = (EC_POINT *)0x0;
          goto LAB_000c8ab6;
        }
        iVar2 = BN_is_zero(n);
      } while (iVar2 != 0);
      r = *(EC_POINT **)(param_1 + 0x10);
      if (((r != (EC_POINT *)0x0) ||
          (r = EC_POINT_new(*(EC_GROUP **)(param_1 + 0xc)), r != (EC_POINT *)0x0)) &&
         (iVar1 = EC_POINT_mul(*(EC_GROUP **)(param_1 + 0xc),r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx),
         iVar1 != 0)) {
        *(BIGNUM **)(param_1 + 0x14) = n;
        *(EC_POINT **)(param_1 + 0x10) = r;
        BN_CTX_free(ctx);
        return 1;
      }
    }
LAB_000c8ab6:
    iVar1 = *(int *)(param_1 + 0x10);
  }
  if (iVar1 == 0) {
    EC_POINT_free(r);
  }
  if (*(BIGNUM **)(param_1 + 0x14) != n) {
    BN_free(n);
  }
  BN_CTX_free(ctx);
  return 0;
}
