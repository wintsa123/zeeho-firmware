// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_POINT_is_at_infinity、BN_CTX_new、BN_CTX_start、BN_CTX_get、EC_POINT_get_affine_coordinates，操作全局量 LAB_000c5000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c4e64
// 地址：0xc4e64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c4e64(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                 BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  bool bVar7;
  BN_CTX *local_44;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 == 0) {
    iVar1 = EC_POINT_is_at_infinity(param_1,param_4);
    if (iVar1 == 0) {
      if (param_5 == (BN_CTX *)0x0) {
        param_5 = BN_CTX_new();
        if (param_5 == (BN_CTX *)0x0) {
          return false;
        }
        local_44 = param_5;
      }
      else {
        local_44 = (BN_CTX *)0x0;
      }
      BN_CTX_start(param_5);
      a = BN_CTX_get(param_5);
      a_00 = BN_CTX_get(param_5);
      a_01 = BN_CTX_get(param_5);
      a_02 = BN_CTX_get(param_5);
      pBVar2 = BN_CTX_get(param_5);
      pBVar3 = BN_CTX_get(param_5);
      pBVar4 = BN_CTX_get(param_5);
      pBVar5 = BN_CTX_get(param_5);
      bVar7 = false;
      if (pBVar5 != (BIGNUM *)0x0) {
        if (*(int *)(param_3 + 0x14) == 0) {
          pBVar6 = (BIGNUM *)EC_POINT_get_affine_coordinates(param_1,param_3,a,a_00,param_5);
        }
        else {
          pBVar6 = BN_copy(a,*(BIGNUM **)(param_3 + 8));
          if (pBVar6 == (BIGNUM *)0x0) goto LAB_000c5000;
          pBVar6 = BN_copy(a_00,*(BIGNUM **)(param_3 + 0xc));
        }
        if (pBVar6 != (BIGNUM *)0x0) {
          if (*(int *)(param_4 + 0x14) == 0) {
            pBVar6 = (BIGNUM *)EC_POINT_get_affine_coordinates(param_1,param_4,a_01,a_02,param_5);
          }
          else {
            pBVar6 = BN_copy(a_01,*(BIGNUM **)(param_4 + 8));
            if (pBVar6 == (BIGNUM *)0x0) goto LAB_000c5000;
            pBVar6 = BN_copy(a_02,*(BIGNUM **)(param_4 + 0xc));
          }
          if (pBVar6 != (BIGNUM *)0x0) {
            iVar1 = BN_ucmp(a,a_01);
            if (iVar1 == 0) {
              iVar1 = BN_ucmp(a_00,a_02);
              if ((iVar1 != 0) || (iVar1 = BN_is_zero(a_01), iVar1 != 0)) {
                iVar1 = EC_POINT_set_to_infinity(param_1,param_2);
                bVar7 = iVar1 != 0;
                goto LAB_000c5000;
              }
              iVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,pBVar4,a_02,a_01,param_5);
              if ((((iVar1 == 0) || (iVar1 = BN_GF2m_add(pBVar4,pBVar4,a_01), iVar1 == 0)) ||
                  (iVar1 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,pBVar2,pBVar4,param_5),
                  iVar1 == 0)) || (iVar1 = BN_GF2m_add(pBVar2,pBVar2,pBVar4), iVar1 == 0))
              goto LAB_000c5000;
              iVar1 = BN_GF2m_add(pBVar2,pBVar2,*(undefined4 *)(param_1 + 0x40));
            }
            else {
              iVar1 = BN_GF2m_add(pBVar5,a,a_01);
              if (((((iVar1 == 0) || (iVar1 = BN_GF2m_add(pBVar4,a_00,a_02), iVar1 == 0)) ||
                   (iVar1 = (**(code **)(*(int *)param_1 + 0x90))
                                      (param_1,pBVar4,pBVar4,pBVar5,param_5), iVar1 == 0)) ||
                  ((iVar1 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,pBVar2,pBVar4,param_5),
                   iVar1 == 0 ||
                   (iVar1 = BN_GF2m_add(pBVar2,pBVar2,*(undefined4 *)(param_1 + 0x40)), iVar1 == 0))
                  )) || (iVar1 = BN_GF2m_add(pBVar2,pBVar2,pBVar4), iVar1 == 0)) goto LAB_000c5000;
              iVar1 = BN_GF2m_add(pBVar2,pBVar2,pBVar5);
            }
            if (((iVar1 != 0) && (iVar1 = BN_GF2m_add(pBVar3,a_01,pBVar2), iVar1 != 0)) &&
               ((iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,pBVar3,pBVar3,pBVar4,param_5)
                , iVar1 != 0 &&
                ((iVar1 = BN_GF2m_add(pBVar3,pBVar3,pBVar2), iVar1 != 0 &&
                 (iVar1 = BN_GF2m_add(pBVar3,pBVar3,a_02), iVar1 != 0)))))) {
              iVar1 = EC_POINT_set_affine_coordinates(param_1,param_2,pBVar2,pBVar3,param_5);
              bVar7 = false;
              if (iVar1 != 0) {
                bVar7 = true;
              }
            }
          }
        }
      }
LAB_000c5000:
      BN_CTX_end(param_5);
      BN_CTX_free(local_44);
      return bVar7;
    }
    param_4 = param_3;
  }
  iVar1 = EC_POINT_copy(param_2,param_4);
  return iVar1 != 0;
}
