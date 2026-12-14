// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_is_zero、EC_POINT_set_to_infinity、BN_copy、EC_POINT_invert、BN_CTX_start，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f7e34
// 地址：0xf7e34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000f7e34(EC_GROUP *param_1,EC_POINT *param_2,int param_3,int param_4,BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *b;
  BIGNUM *r;
  BIGNUM *pBVar3;
  BIGNUM *r_00;
  BIGNUM *r_01;
  BIGNUM *a;
  uint uVar4;

  iVar1 = BN_is_zero(*(undefined4 *)(param_2 + 0x10));
  if (iVar1 != 0) {
    uVar4 = EC_POINT_set_to_infinity(param_1,param_2);
    return uVar4;
  }
  iVar1 = BN_is_zero(*(undefined4 *)(param_3 + 0x10));
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                      (param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_4 + 8),
                       *(undefined4 *)(param_4 + 0x10),param_5);
    uVar4 = 0;
    if ((((iVar1 != 0) &&
         (iVar1 = (**(code **)(*(int *)param_1 + 0x8c))
                            (param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_4 + 0x10)
                             ,param_5), iVar1 != 0)) &&
        (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                           (param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_4 + 0xc),
                            *(undefined4 *)(param_2 + 0x10),param_5), iVar1 != 0)) &&
       (pBVar2 = BN_copy(*(BIGNUM **)(param_2 + 0x10),*(BIGNUM **)(param_4 + 0x10)),
       pBVar2 != (BIGNUM *)0x0)) {
      iVar1 = EC_POINT_invert(param_1,param_2,param_5);
      uVar4 = 0;
      if (iVar1 != 0) {
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  BN_CTX_start(param_5);
  pBVar2 = BN_CTX_get(param_5);
  b = BN_CTX_get(param_5);
  r = BN_CTX_get(param_5);
  pBVar3 = BN_CTX_get(param_5);
  r_00 = BN_CTX_get(param_5);
  r_01 = BN_CTX_get(param_5);
  a = BN_CTX_get(param_5);
  if (((((((a == (BIGNUM *)0x0) ||
          (iVar1 = BN_mod_lshift1_quick
                             (pBVar2,*(BIGNUM **)(param_4 + 0xc),*(BIGNUM **)(param_1 + 0x24)),
          iVar1 == 0)) ||
         (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                            (param_1,b,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_4 + 0x10),
                             param_5), iVar1 == 0)) ||
        (((iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                             (param_1,r,*(undefined4 *)(param_2 + 0x10),
                              *(undefined4 *)(param_3 + 0x10),param_5), iVar1 == 0 ||
          (iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,r,b,r,param_5), iVar1 == 0)) ||
         ((iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar3,r,pBVar2,param_5),
          iVar1 == 0 ||
          ((iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                              (param_1,r,*(undefined4 *)(param_2 + 0x10),
                               *(undefined4 *)(param_4 + 0x10),param_5), iVar1 == 0 ||
           (iVar1 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,r_00,r,param_5), iVar1 == 0)))))))
        ) || ((iVar1 = BN_mod_lshift1_quick
                                 (r_01,*(BIGNUM **)(param_1 + 0x44),*(BIGNUM **)(param_1 + 0x24)),
              iVar1 == 0 ||
              (((iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,r_00,r_00,r_01,param_5),
                iVar1 == 0 ||
                (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                                   (param_1,a,r,*(undefined4 *)(param_1 + 0x40),param_5), iVar1 == 0
                )) || (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                                         (param_1,r_01,*(undefined4 *)(param_2 + 8),
                                          *(undefined4 *)(param_4 + 8),param_5), iVar1 == 0)))))) ||
      ((((iVar1 = BN_mod_add_quick(r_01,a,r_01,*(BIGNUM **)(param_1 + 0x24)), iVar1 == 0 ||
         (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                            (param_1,a,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_4 + 8),
                             param_5), iVar1 == 0)) ||
        ((iVar1 = BN_mod_add_quick(r,a,b,*(BIGNUM **)(param_1 + 0x24)), iVar1 == 0 ||
         ((iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,r_01,r_01,r,param_5), iVar1 == 0 ||
          (iVar1 = BN_mod_sub_quick(a,a,b,*(BIGNUM **)(param_1 + 0x24)), iVar1 == 0)))))) ||
       (iVar1 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,a,a,param_5), iVar1 == 0)))) ||
     (((((iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                            (param_1,a,a,*(undefined4 *)(param_3 + 8),param_5), iVar1 == 0 ||
         (iVar1 = BN_mod_add_quick(r_00,r_01,r_00,*(BIGNUM **)(param_1 + 0x24)), iVar1 == 0)) ||
        (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                           (param_1,r_00,r_00,*(undefined4 *)(param_3 + 0x10),param_5), iVar1 == 0))
       || ((iVar1 = BN_mod_sub_quick(r_00,r_00,a,*(BIGNUM **)(param_1 + 0x24)), iVar1 == 0 ||
           (iVar1 = (**(code **)(*(int *)param_1 + 0x8c))
                              (param_1,r_01,*(undefined4 *)(param_2 + 0x10),param_5), iVar1 == 0))))
      || ((((iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                               (param_1,*(undefined4 *)(param_2 + 0x10),
                                *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_3 + 0x10),
                                param_5), iVar1 == 0 ||
            ((iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                                (param_1,*(undefined4 *)(param_2 + 0x10),r_01,
                                 *(undefined4 *)(param_2 + 0x10),param_5), iVar1 == 0 ||
             (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                                (param_1,*(undefined4 *)(param_2 + 0x10),
                                 *(undefined4 *)(param_2 + 0x10),pBVar2,param_5), iVar1 == 0)))) ||
           (iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                              (param_1,*(undefined4 *)(param_2 + 8),pBVar3,
                               *(undefined4 *)(param_2 + 0x10),param_5), iVar1 == 0)) ||
          (iVar1 = (**(code **)(*(int *)param_1 + 0x8c))
                             (param_1,pBVar3,*(undefined4 *)(param_2 + 0x10),param_5), iVar1 == 0)))
      ))) {
    uVar4 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1 + 0x88))
                      (param_1,*(undefined4 *)(param_2 + 0xc),r_00,pBVar3,param_5);
    uVar4 = (uint)(iVar1 != 0);
  }
  BN_CTX_end(param_5);
  return uVar4;
}
