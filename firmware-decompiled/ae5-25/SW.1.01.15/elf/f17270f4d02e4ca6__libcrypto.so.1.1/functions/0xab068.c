// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DH_new、BN_get_flags、BN_dup、BN_clear_free、CRYPTO_free，使用字符串 "crypto/dh/dh_ameth.c"，并访问全局量 DAT_001c7ec4，根据条件分支处理。
// 名称：FUN_000ab068
// 地址：0xab068
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab068(int param_1,int param_2)

{
  int iVar1;
  uchar *puVar2;
  DH *pDVar3;
  BIGNUM *pBVar4;
  int iVar5;
  undefined *puVar6;

  pDVar3 = *(DH **)(param_1 + 0x18);
  if (pDVar3 == (DH *)0x0) {
    pDVar3 = DH_new();
    *(DH **)(param_1 + 0x18) = pDVar3;
    if (pDVar3 == (DH *)0x0) {
      return 0;
    }
  }
  iVar5 = *(int *)(param_2 + 0x18);
  puVar6 = *(undefined **)(param_2 + 0xc);
  pBVar4 = *(BIGNUM **)(iVar5 + 8);
  if ((pBVar4 == (BIGNUM *)0x0) ||
     (((iVar1 = BN_get_flags(pBVar4,2), iVar1 != 0 && (iVar1 = BN_get_flags(pBVar4,1), iVar1 == 0))
      || (pBVar4 = BN_dup(pBVar4), pBVar4 != (BIGNUM *)0x0)))) {
    BN_clear_free(pDVar3->p);
    pDVar3->p = pBVar4;
    pBVar4 = *(BIGNUM **)(iVar5 + 0xc);
    if ((pBVar4 == (BIGNUM *)0x0) ||
       (((iVar1 = BN_get_flags(pBVar4,2), iVar1 != 0 && (iVar1 = BN_get_flags(pBVar4,1), iVar1 == 0)
         ) || (pBVar4 = BN_dup(pBVar4), pBVar4 != (BIGNUM *)0x0)))) {
      BN_clear_free(pDVar3->g);
      pDVar3->g = pBVar4;
      if (puVar6 != &DAT_001c7ec4) {
        pDVar3->length = *(long *)(iVar5 + 0x10);
        return 1;
      }
      pBVar4 = *(BIGNUM **)(iVar5 + 0x24);
      if (((pBVar4 == (BIGNUM *)0x0) ||
          ((iVar1 = BN_get_flags(pBVar4,2), iVar1 != 0 &&
           (iVar1 = BN_get_flags(pBVar4,1), iVar1 == 0)))) ||
         (pBVar4 = BN_dup(pBVar4), pBVar4 != (BIGNUM *)0x0)) {
        BN_clear_free(pDVar3->q);
        pDVar3->q = pBVar4;
        pBVar4 = *(BIGNUM **)(iVar5 + 0x28);
        if ((pBVar4 == (BIGNUM *)0x0) ||
           (((iVar1 = BN_get_flags(pBVar4,2), iVar1 != 0 &&
             (iVar1 = BN_get_flags(pBVar4,1), iVar1 == 0)) ||
            (pBVar4 = BN_dup(pBVar4), pBVar4 != (BIGNUM *)0x0)))) {
          BN_clear_free(pDVar3->j);
          pDVar3->j = pBVar4;
          CRYPTO_free(pDVar3->seed);
          pDVar3->seed = (uchar *)0x0;
          iVar1 = *(int *)(iVar5 + 0x2c);
          pDVar3->seedlen = 0;
          if (iVar1 != 0) {
            puVar2 = (uchar *)CRYPTO_memdup(iVar1,*(undefined4 *)(iVar5 + 0x30),
                                            "crypto/dh/dh_ameth.c",0x19b);
            pDVar3->seed = puVar2;
            if (puVar2 == (uchar *)0x0) {
              return 0;
            }
            pDVar3->seedlen = *(int *)(iVar5 + 0x30);
          }
          return 1;
        }
      }
    }
  }
  return 0;
}
