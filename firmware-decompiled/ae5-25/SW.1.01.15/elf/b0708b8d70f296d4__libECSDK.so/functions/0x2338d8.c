// 功能：实现 ec_GFp_simple_is_on_curve：检查条件或比较数据并返回判断结果；调用 EC_POINT_is_at_infinity、BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_CTX_end，操作全局量 LAB_002339fa、LAB_00233a60，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_is_on_curve
// 地址：0x2338d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GFp_simple_is_on_curve(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar2;
  code *pcVar3;
  BIGNUM *m;
  uint uVar4;
  code *pcVar5;
  BN_CTX *local_3c;
  BIGNUM *local_34;
  EC_POINT *local_30;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
  pcVar3 = *(code **)(*(int *)param_1 + 0x84);
  pcVar5 = *(code **)(*(int *)param_1 + 0x88);
  if (param_3 == (BN_CTX *)0x0) {
    param_3 = BN_CTX_new();
    if (param_3 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_3);
    r = BN_CTX_get(param_3);
    r_00 = BN_CTX_get(param_3);
    local_34 = BN_CTX_get(param_3);
    pBVar2 = BN_CTX_get(param_3);
    local_3c = param_3;
    if ((pBVar2 == (BIGNUM *)0x0) || (iVar1 = (*pcVar5)(param_1,r,param_2 + 4,param_3), iVar1 == 0))
    {
      uVar4 = 0xffffffff;
      BN_CTX_end(param_3);
      goto LAB_002339fa;
    }
  }
  else {
    BN_CTX_start(param_3);
    r = BN_CTX_get(param_3);
    r_00 = BN_CTX_get(param_3);
    local_34 = BN_CTX_get(param_3);
    pBVar2 = BN_CTX_get(param_3);
    if ((pBVar2 == (BIGNUM *)0x0) || (iVar1 = (*pcVar5)(param_1,r,param_2 + 4,param_3), iVar1 == 0))
    {
      BN_CTX_end(param_3);
      return 0xffffffff;
    }
    local_3c = (BN_CTX *)0x0;
  }
  local_30 = param_2 + 4;
  m = (BIGNUM *)(param_1 + 0x48);
  if (*(int *)(param_2 + 0x40) == 0) {
    iVar1 = (*pcVar5)(param_1,r_00,param_2 + 0x2c,param_3);
    if (((iVar1 != 0) && (iVar1 = (*pcVar5)(param_1,local_34,r_00,param_3), iVar1 != 0)) &&
       (iVar1 = (*pcVar3)(param_1,pBVar2,local_34,r_00,param_3), iVar1 != 0)) {
      if (*(int *)(param_1 + 0x9c) == 0) {
        iVar1 = (*pcVar3)(param_1,r_00,local_34,param_1 + 0x74,param_3);
        if (iVar1 != 0) {
          iVar1 = BN_mod_add_quick(r,r,r_00,m);
          goto joined_r0x00233ae4;
        }
      }
      else {
        iVar1 = BN_mod_lshift1_quick(r_00,local_34,m);
        if ((iVar1 != 0) && (iVar1 = BN_mod_add_quick(r_00,r_00,local_34,m), iVar1 != 0)) {
          iVar1 = BN_mod_sub_quick(r,r,r_00,m);
joined_r0x00233ae4:
          if (((iVar1 != 0) && (iVar1 = (*pcVar3)(param_1,r,r,local_30,param_3), iVar1 != 0)) &&
             ((iVar1 = (*pcVar3)(param_1,r_00,param_1 + 0x88,pBVar2,param_3), iVar1 != 0 &&
              (iVar1 = BN_mod_add_quick(r,r,r_00,m), iVar1 != 0)))) goto LAB_00233a60;
        }
      }
    }
LAB_002339ea:
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = BN_mod_add_quick(r,r,(BIGNUM *)(param_1 + 0x74),m);
    if (((iVar1 == 0) || (iVar1 = (*pcVar3)(param_1,r,r,local_30,param_3), iVar1 == 0)) ||
       (iVar1 = BN_mod_add_quick(r,r,(BIGNUM *)(param_1 + 0x88),m), iVar1 == 0)) goto LAB_002339ea;
LAB_00233a60:
    iVar1 = (*pcVar5)(param_1,r_00,param_2 + 0x18,param_3);
    if (iVar1 == 0) goto LAB_002339ea;
    iVar1 = BN_ucmp(r_00,r);
    uVar4 = (uint)(iVar1 == 0);
  }
  BN_CTX_end(param_3);
  if (local_3c == (BN_CTX *)0x0) {
    return uVar4;
  }
LAB_002339fa:
  BN_CTX_free(local_3c);
  return uVar4;
}
