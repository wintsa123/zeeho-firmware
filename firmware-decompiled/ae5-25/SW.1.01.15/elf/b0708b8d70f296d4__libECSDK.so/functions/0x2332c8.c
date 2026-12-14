// 功能：实现 ec_GFp_simple_cmp：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_cmp、BN_CTX_new、BN_CTX_start、BN_CTX_get，操作全局量 LAB_0023348a、LAB_00233376，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_cmp
// 地址：0x2332c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GFp_simple_cmp(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  code *pcVar4;
  uint uVar5;
  BN_CTX *pBVar6;
  code *pcVar7;
  BIGNUM *b;
  BIGNUM *local_34;
  BIGNUM *local_30;
  BIGNUM *local_2c;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
    return (uint)(iVar1 == 0);
  }
  iVar1 = EC_POINT_is_at_infinity(param_1,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  if ((*(int *)(param_2 + 0x40) != 0) && (*(int *)(param_3 + 0x40) != 0)) {
    iVar1 = BN_cmp((BIGNUM *)(param_2 + 4),(BIGNUM *)(param_3 + 4));
    if (iVar1 == 0) {
      iVar1 = BN_cmp((BIGNUM *)(param_2 + 0x18),(BIGNUM *)(param_3 + 0x18));
      return (uint)(iVar1 != 0);
    }
    return 1;
  }
  pcVar4 = *(code **)(*(int *)param_1 + 0x84);
  pcVar7 = *(code **)(*(int *)param_1 + 0x88);
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_4);
    pBVar2 = BN_CTX_get(param_4);
    local_30 = BN_CTX_get(param_4);
    local_34 = BN_CTX_get(param_4);
    pBVar3 = BN_CTX_get(param_4);
    pBVar6 = param_4;
    if (pBVar3 == (BIGNUM *)0x0) {
      uVar5 = 0xffffffff;
      BN_CTX_end(param_4);
      goto LAB_0023348a;
    }
  }
  else {
    BN_CTX_start(param_4);
    pBVar2 = BN_CTX_get(param_4);
    local_30 = BN_CTX_get(param_4);
    local_34 = BN_CTX_get(param_4);
    pBVar3 = BN_CTX_get(param_4);
    if (pBVar3 == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return 0xffffffff;
    }
    pBVar6 = (BN_CTX *)0x0;
  }
  if (*(int *)(param_3 + 0x40) == 0) {
    iVar1 = (*pcVar7)(param_1,pBVar3,param_3 + 0x2c,param_4);
    if ((iVar1 != 0) && (iVar1 = (*pcVar4)(param_1,pBVar2,param_2 + 4,pBVar3,param_4), iVar1 != 0))
    {
      local_2c = pBVar2;
      goto LAB_00233376;
    }
LAB_00233498:
    uVar5 = 0xffffffff;
  }
  else {
    local_2c = (BIGNUM *)(param_2 + 4);
LAB_00233376:
    if (*(int *)(param_2 + 0x40) == 0) {
      iVar1 = (*pcVar7)(param_1,local_34,param_2 + 0x2c,param_4);
      if ((iVar1 == 0) ||
         (iVar1 = (*pcVar4)(param_1,local_30,param_3 + 4,local_34,param_4), b = local_30, iVar1 == 0
         )) goto LAB_00233498;
    }
    else {
      b = (BIGNUM *)(param_3 + 4);
    }
    iVar1 = BN_cmp(local_2c,b);
    if (iVar1 == 0) {
      if (*(int *)(param_3 + 0x40) == 0) {
        iVar1 = (*pcVar4)(param_1,pBVar3,pBVar3,param_3 + 0x2c,param_4);
        if ((iVar1 == 0) ||
           (iVar1 = (*pcVar4)(param_1,pBVar2,param_2 + 0x18,pBVar3,param_4), iVar1 == 0))
        goto LAB_00233498;
      }
      else {
        local_2c = (BIGNUM *)(param_2 + 0x18);
      }
      if (*(int *)(param_2 + 0x40) == 0) {
        iVar1 = (*pcVar4)(param_1,local_34,local_34,param_2 + 0x2c,param_4);
        if ((iVar1 == 0) ||
           (iVar1 = (*pcVar4)(param_1,local_30,param_3 + 0x18,local_34,param_4), iVar1 == 0))
        goto LAB_00233498;
      }
      else {
        b = (BIGNUM *)(param_3 + 0x18);
      }
      iVar1 = BN_cmp(local_2c,b);
      uVar5 = (uint)(iVar1 != 0);
    }
    else {
      uVar5 = 1;
    }
  }
  BN_CTX_end(param_4);
  param_4 = pBVar6;
  if (pBVar6 == (BN_CTX *)0x0) {
    return uVar5;
  }
LAB_0023348a:
  BN_CTX_free(param_4);
  return uVar5;
}
