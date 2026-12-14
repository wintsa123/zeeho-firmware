// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_is_at_infinity、ERR_put_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "crypto/ec/ecp_smpl.c"，并访问全局量 LAB_000f6680，根据条件分支处理。
// 名称：FUN_000f65cc
// 地址：0xf65cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000f65cc(EC_GROUP *param_1,EC_POINT *param_2,BIGNUM *param_3,BIGNUM *param_4,
                 BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *ret;
  BIGNUM *r;
  BIGNUM *r_00;
  BN_CTX *c;
  bool bVar3;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    ERR_put_error(0x10,0xa7,0x6a,"crypto/ec/ecp_smpl.c",0x1fa);
    return false;
  }
  bVar3 = false;
  c = (BN_CTX *)0x0;
  if ((param_5 == (BN_CTX *)0x0) && (param_5 = BN_CTX_new(), c = param_5, param_5 == (BN_CTX *)0x0))
  {
    return false;
  }
  BN_CTX_start(param_5);
  pBVar2 = BN_CTX_get(param_5);
  ret = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  if (r_00 == (BIGNUM *)0x0) goto LAB_000f6680;
  if (*(code **)(*(int *)param_1 + 0x98) == (code *)0x0) {
    pBVar2 = *(BIGNUM **)(param_2 + 0x10);
    iVar1 = BN_is_one(pBVar2);
    if (iVar1 != 0) goto LAB_000f663e;
LAB_000f66d0:
    pBVar2 = BN_mod_inverse(ret,pBVar2,*(BIGNUM **)(param_1 + 0x24),param_5);
    if (pBVar2 == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0xa7,3,"crypto/ec/ecp_smpl.c",0x22d);
      bVar3 = false;
      goto LAB_000f6680;
    }
    if (*(int *)(*(int *)param_1 + 0x94) == 0) {
      iVar1 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,r,ret,param_5);
    }
    else {
      iVar1 = BN_mod_sqr(r,ret,*(BIGNUM **)(param_1 + 0x24),param_5);
    }
    if ((iVar1 == 0) ||
       ((param_3 != (BIGNUM *)0x0 &&
        (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                           (param_1,param_3,*(undefined4 *)(param_2 + 8),r,param_5), iVar1 == 0))))
    goto LAB_000f6680;
    if (param_4 != (BIGNUM *)0x0) {
      if (*(int *)(*(int *)param_1 + 0x94) == 0) {
        iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,r_00,r,ret);
      }
      else {
        iVar1 = BN_mod_mul(r_00,r,ret,*(BIGNUM **)(param_1 + 0x24),param_5);
      }
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                          (param_1,param_4,*(undefined4 *)(param_2 + 0xc),r_00,param_5);
        bVar3 = iVar1 != 0;
      }
      goto LAB_000f6680;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x98))
                      (param_1,pBVar2,*(undefined4 *)(param_2 + 0x10),param_5);
    if (iVar1 == 0) goto LAB_000f6680;
    iVar1 = BN_is_one(pBVar2);
    if (iVar1 == 0) goto LAB_000f66d0;
LAB_000f663e:
    if (*(code **)(*(int *)param_1 + 0x98) == (code *)0x0) {
      if ((param_3 != (BIGNUM *)0x0) &&
         (pBVar2 = BN_copy(param_3,*(BIGNUM **)(param_2 + 8)), pBVar2 == (BIGNUM *)0x0))
      goto LAB_000f6680;
      if (param_4 != (BIGNUM *)0x0) {
        pBVar2 = BN_copy(param_4,*(BIGNUM **)(param_2 + 0xc));
        bVar3 = pBVar2 != (BIGNUM *)0x0;
        goto LAB_000f6680;
      }
    }
    else {
      if ((param_3 != (BIGNUM *)0x0) &&
         (iVar1 = (**(code **)(*(int *)param_1 + 0x98))
                            (param_1,param_3,*(undefined4 *)(param_2 + 8),param_5), iVar1 == 0))
      goto LAB_000f6680;
      if (param_4 != (BIGNUM *)0x0) {
        iVar1 = (**(code **)(*(int *)param_1 + 0x98))
                          (param_1,param_4,*(undefined4 *)(param_2 + 0xc),param_5);
        bVar3 = false;
        if (iVar1 != 0) {
          bVar3 = true;
        }
        goto LAB_000f6680;
      }
    }
  }
  bVar3 = true;
LAB_000f6680:
  BN_CTX_end(param_5);
  BN_CTX_free(c);
  return bVar3;
}
