// 功能：实现 ec_GF2m_simple_add：设置、写入或发送数据；调用 EC_POINT_is_at_infinity、EC_POINT_copy、BN_CTX_new、BN_CTX_start、BN_CTX_get，操作全局量 LAB_0020169e、LAB_0020168e，根据条件分支处理，读写参数对象字段。
// 名称：ec_GF2m_simple_add
// 地址：0x2015ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GF2m_simple_add(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,EC_POINT *param_4,
                       BN_CTX *param_5)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BN_CTX *ctx;
  bool bVar4;
  BIGNUM *local_40;
  BIGNUM *local_3c;
  BIGNUM *local_38;
  BIGNUM *local_34;
  BIGNUM *local_30;
  BIGNUM *local_2c;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
LAB_0020169e:
    iVar1 = EC_POINT_copy(param_2,param_4);
    return iVar1 != 0;
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_4);
  if (iVar1 != 0) {
    param_4 = param_3;
    goto LAB_0020169e;
  }
  bVar4 = false;
  if (param_5 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return false;
    }
    BN_CTX_start(ctx);
    a = BN_CTX_get(ctx);
    local_40 = BN_CTX_get(ctx);
    local_3c = BN_CTX_get(ctx);
    local_38 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    local_2c = BN_CTX_get(ctx);
    local_34 = BN_CTX_get(ctx);
    pBVar2 = BN_CTX_get(ctx);
    if (pBVar2 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      goto LAB_0020168e;
    }
    param_5 = ctx;
  }
  else {
    BN_CTX_start(param_5);
    a = BN_CTX_get(param_5);
    local_40 = BN_CTX_get(param_5);
    local_3c = BN_CTX_get(param_5);
    local_38 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    local_2c = BN_CTX_get(param_5);
    local_34 = BN_CTX_get(param_5);
    pBVar2 = BN_CTX_get(param_5);
    ctx = (BN_CTX *)0x0;
    if (pBVar2 == (BIGNUM *)0x0) {
      BN_CTX_end(param_5);
      return false;
    }
  }
  if (*(int *)(param_3 + 0x40) == 0) {
    pBVar3 = (BIGNUM *)EC_POINT_get_affine_coordinates_GF2m(param_1,param_3,a,local_40,param_5);
joined_r0x002016c4:
    if (pBVar3 != (BIGNUM *)0x0) {
      if (*(int *)(param_4 + 0x40) == 0) {
        pBVar3 = (BIGNUM *)
                 EC_POINT_get_affine_coordinates_GF2m(param_1,param_4,local_3c,local_38,param_5);
      }
      else {
        pBVar3 = BN_copy(local_3c,(BIGNUM *)(param_4 + 4));
        if (pBVar3 == (BIGNUM *)0x0) goto LAB_00201682;
        pBVar3 = BN_copy(local_38,(BIGNUM *)(param_4 + 0x18));
      }
      if (pBVar3 != (BIGNUM *)0x0) {
        iVar1 = BN_ucmp(a,local_3c);
        if (iVar1 == 0) {
          iVar1 = BN_ucmp(local_40,local_38);
          if ((iVar1 == 0) && (local_3c->top != 0)) {
            iVar1 = (**(code **)(*(int *)param_1 + 0x8c))
                              (param_1,local_34,local_38,local_3c,param_5);
            if ((((iVar1 != 0) && (iVar1 = BN_GF2m_add(local_34,local_34,local_3c), iVar1 != 0)) &&
                (iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,local_30,local_34,param_5),
                iVar1 != 0)) && (iVar1 = BN_GF2m_add(local_30,local_30,local_34), iVar1 != 0)) {
              iVar1 = BN_GF2m_add(local_30,local_30,param_1 + 0x74);
              goto joined_r0x002018bc;
            }
          }
          else {
            iVar1 = EC_POINT_set_to_infinity(param_1,param_2);
            bVar4 = iVar1 != 0;
          }
        }
        else {
          iVar1 = BN_GF2m_add(pBVar2,a,local_3c);
          if ((((iVar1 != 0) && (iVar1 = BN_GF2m_add(local_34,local_40,local_38), iVar1 != 0)) &&
              ((iVar1 = (**(code **)(*(int *)param_1 + 0x8c))
                                  (param_1,local_34,local_34,pBVar2,param_5), iVar1 != 0 &&
               ((iVar1 = (**(code **)(*(int *)param_1 + 0x88))(param_1,local_30,local_34,param_5),
                iVar1 != 0 && (iVar1 = BN_GF2m_add(local_30,local_30,param_1 + 0x74), iVar1 != 0))))
              )) && (iVar1 = BN_GF2m_add(local_30,local_30,local_34), iVar1 != 0)) {
            iVar1 = BN_GF2m_add(local_30,local_30,pBVar2);
joined_r0x002018bc:
            if ((((iVar1 != 0) && (iVar1 = BN_GF2m_add(local_2c,local_3c,local_30), iVar1 != 0)) &&
                (iVar1 = (**(code **)(*(int *)param_1 + 0x84))
                                   (param_1,local_2c,local_2c,local_34,param_5), iVar1 != 0)) &&
               ((iVar1 = BN_GF2m_add(local_2c,local_2c,local_30), iVar1 != 0 &&
                (iVar1 = BN_GF2m_add(local_2c,local_2c,local_38), iVar1 != 0)))) {
              iVar1 = EC_POINT_set_affine_coordinates_GF2m
                                (param_1,param_2,local_30,local_2c,param_5);
              bVar4 = iVar1 != 0;
            }
          }
        }
      }
    }
  }
  else {
    pBVar3 = BN_copy(a,(BIGNUM *)(param_3 + 4));
    if (pBVar3 != (BIGNUM *)0x0) {
      pBVar3 = BN_copy(local_40,(BIGNUM *)(param_3 + 0x18));
      goto joined_r0x002016c4;
    }
  }
LAB_00201682:
  BN_CTX_end(param_5);
  if (ctx == (BN_CTX *)0x0) {
    return bVar4;
  }
LAB_0020168e:
  BN_CTX_free(ctx);
  return bVar4;
}
