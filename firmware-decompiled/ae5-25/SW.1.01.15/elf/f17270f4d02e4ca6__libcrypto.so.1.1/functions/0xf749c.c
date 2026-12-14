// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_dbl、EC_POINT_is_at_infinity、EC_POINT_copy、BN_CTX_new、BN_CTX_start，操作全局量 LAB_000f7782、LAB_000f776c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f749c
// 地址：0xf749c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000f749c(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *r;
  BIGNUM *r_00;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *m;
  code *pcVar4;
  code *pcVar5;
  BN_CTX *c;

  if (param_3 == param_4) {
    iVar1 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
    return iVar1;
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
LAB_000f7782:
    iVar1 = EC_POINT_copy(param_2,param_4);
    return iVar1;
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_4);
  if (iVar1 != 0) {
    param_4 = param_3;
    goto LAB_000f7782;
  }
  m = *(BIGNUM **)(param_1 + 0x24);
  pcVar4 = *(code **)(*(int *)param_1 + 0x88);
  pcVar5 = *(code **)(*(int *)param_1 + 0x8c);
  iVar1 = 0;
  c = (BN_CTX *)0x0;
  if ((param_5 == (BN_CTX *)0x0) && (param_5 = BN_CTX_new(), c = param_5, param_5 == (BN_CTX *)0x0))
  {
    return 0;
  }
  BN_CTX_start(param_5);
  a = BN_CTX_get(param_5);
  a_00 = BN_CTX_get(param_5);
  a_01 = BN_CTX_get(param_5);
  a_02 = BN_CTX_get(param_5);
  a_03 = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  if (r_00 != (BIGNUM *)0x0) {
    if (*(int *)(param_4 + 0x14) == 0) {
      iVar2 = (*pcVar5)(param_1,a,*(undefined4 *)(param_4 + 0x10),param_5);
      if (((iVar2 != 0) &&
          (iVar2 = (*pcVar4)(param_1,a_00,*(undefined4 *)(param_3 + 8),a,param_5), iVar2 != 0)) &&
         (iVar2 = (*pcVar4)(param_1,a,a,*(undefined4 *)(param_4 + 0x10),param_5), iVar2 != 0)) {
        pBVar3 = (BIGNUM *)(*pcVar4)(param_1,a_01,*(undefined4 *)(param_3 + 0xc),a,param_5);
        goto joined_r0x000f758e;
      }
    }
    else {
      pBVar3 = BN_copy(a_00,*(BIGNUM **)(param_3 + 8));
      if (pBVar3 != (BIGNUM *)0x0) {
        pBVar3 = BN_copy(a_01,*(BIGNUM **)(param_3 + 0xc));
joined_r0x000f758e:
        if (pBVar3 != (BIGNUM *)0x0) {
          if (*(int *)(param_3 + 0x14) == 0) {
            iVar2 = (*pcVar5)(param_1,a,*(undefined4 *)(param_3 + 0x10),param_5);
            if (((iVar2 != 0) &&
                (iVar2 = (*pcVar4)(param_1,a_02,*(undefined4 *)(param_4 + 8),a,param_5), iVar2 != 0)
                ) && (iVar2 = (*pcVar4)(param_1,a,a,*(undefined4 *)(param_3 + 0x10),param_5),
                     iVar2 != 0)) {
              pBVar3 = (BIGNUM *)(*pcVar4)(param_1,a_03,*(undefined4 *)(param_4 + 0xc),a,param_5);
              goto joined_r0x000f75ea;
            }
          }
          else {
            pBVar3 = BN_copy(a_02,*(BIGNUM **)(param_4 + 8));
            if (pBVar3 != (BIGNUM *)0x0) {
              pBVar3 = BN_copy(a_03,*(BIGNUM **)(param_4 + 0xc));
joined_r0x000f75ea:
              if (((pBVar3 != (BIGNUM *)0x0) &&
                  (iVar2 = BN_mod_sub_quick(r,a_00,a_02,m), iVar2 != 0)) &&
                 (iVar2 = BN_mod_sub_quick(r_00,a_01,a_03,m), iVar2 != 0)) {
                iVar2 = BN_is_zero(r);
                if (iVar2 == 0) {
                  iVar2 = BN_mod_add_quick(a_00,a_00,a_02,m);
                  if ((iVar2 != 0) && (iVar2 = BN_mod_add_quick(a_01,a_01,a_03,m), iVar2 != 0)) {
                    if (*(int *)(param_3 + 0x14) == 0) {
                      if (*(int *)(param_4 + 0x14) == 0) {
                        pBVar3 = (BIGNUM *)
                                 (*pcVar4)(param_1,a,*(undefined4 *)(param_3 + 0x10),
                                           *(undefined4 *)(param_4 + 0x10),param_5);
                      }
                      else {
                        pBVar3 = BN_copy(a,*(BIGNUM **)(param_3 + 0x10));
                      }
joined_r0x000f780e:
                      if (pBVar3 == (BIGNUM *)0x0) goto LAB_000f776c;
                      pBVar3 = (BIGNUM *)
                               (*pcVar4)(param_1,*(undefined4 *)(param_2 + 0x10),a,r,param_5);
                    }
                    else {
                      if (*(int *)(param_4 + 0x14) == 0) {
                        pBVar3 = BN_copy(a,*(BIGNUM **)(param_4 + 0x10));
                        goto joined_r0x000f780e;
                      }
                      pBVar3 = BN_copy(*(BIGNUM **)(param_2 + 0x10),r);
                    }
                    if (pBVar3 != (BIGNUM *)0x0) {
                      *(undefined4 *)(param_2 + 0x14) = 0;
                      iVar2 = (*pcVar5)(param_1,a,r_00,param_5);
                      if (((((((iVar2 != 0) &&
                              (iVar2 = (*pcVar5)(param_1,a_03,r,param_5), iVar2 != 0)) &&
                             (iVar2 = (*pcVar4)(param_1,a_02,a_00,a_03,param_5), iVar2 != 0)) &&
                            ((iVar2 = BN_mod_sub_quick(*(BIGNUM **)(param_2 + 8),a,a_02,m),
                             iVar2 != 0 &&
                             (iVar2 = BN_mod_lshift1_quick(a,*(BIGNUM **)(param_2 + 8),m),
                             iVar2 != 0)))) &&
                           ((iVar2 = BN_mod_sub_quick(a,a_02,a,m), iVar2 != 0 &&
                            ((iVar2 = (*pcVar4)(param_1,a,a,r_00,param_5), iVar2 != 0 &&
                             (iVar2 = (*pcVar4)(param_1,r,a_03,r,param_5), iVar2 != 0)))))) &&
                          (iVar2 = (*pcVar4)(param_1,a_00,a_01,r,param_5), iVar2 != 0)) &&
                         ((iVar2 = BN_mod_sub_quick(a,a,a_00,m), iVar2 != 0 &&
                          ((iVar2 = BN_is_odd(a), iVar2 == 0 || (iVar2 = BN_add(a,a,m), iVar2 != 0))
                          )))) {
                        iVar2 = BN_rshift1(*(BIGNUM **)(param_2 + 0xc),a);
                        iVar1 = 0;
                        if (iVar2 != 0) {
                          iVar1 = 1;
                        }
                      }
                    }
                  }
                }
                else {
                  iVar1 = BN_is_zero(r_00);
                  if (iVar1 != 0) {
                    BN_CTX_end(param_5);
                    iVar1 = EC_POINT_dbl(param_1,param_2,param_3,param_5);
                    goto LAB_000f7772;
                  }
                  BN_set_word(*(BIGNUM **)(param_2 + 0x10),0);
                  iVar1 = 1;
                  *(undefined4 *)(param_2 + 0x14) = 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000f776c:
  BN_CTX_end(param_5);
LAB_000f7772:
  BN_CTX_free(c);
  return iVar1;
}
