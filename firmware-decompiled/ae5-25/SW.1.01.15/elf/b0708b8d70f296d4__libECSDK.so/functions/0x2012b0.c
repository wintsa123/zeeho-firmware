// 功能：实现 ec_GF2m_simple_cmp：处理相关业务逻辑；调用 EC_POINT_is_at_infinity、BN_cmp、BN_CTX_new、BN_CTX_start、BN_CTX_get，操作全局量 LAB_0020138a，根据条件分支处理，读写参数对象字段。
// 名称：ec_GF2m_simple_cmp
// 地址：0x2012b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GF2m_simple_cmp(EC_GROUP *param_1,EC_POINT *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *b;
  uint uVar2;
  BN_CTX *pBVar3;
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
  if (param_4 == (BN_CTX *)0x0) {
    param_4 = BN_CTX_new();
    if (param_4 == (BN_CTX *)0x0) {
      return 0xffffffff;
    }
    BN_CTX_start(param_4);
    a = BN_CTX_get(param_4);
    a_00 = BN_CTX_get(param_4);
    local_2c = BN_CTX_get(param_4);
    b = BN_CTX_get(param_4);
    pBVar3 = param_4;
    if (b == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      uVar2 = 0xffffffff;
      goto LAB_0020138a;
    }
  }
  else {
    BN_CTX_start(param_4);
    a = BN_CTX_get(param_4);
    a_00 = BN_CTX_get(param_4);
    local_2c = BN_CTX_get(param_4);
    b = BN_CTX_get(param_4);
    pBVar3 = (BN_CTX *)0x0;
    if (b == (BIGNUM *)0x0) {
      BN_CTX_end(param_4);
      return 0xffffffff;
    }
  }
  iVar1 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_2,a,a_00,param_4);
  if ((iVar1 == 0) ||
     (iVar1 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_3,local_2c,b,param_4), iVar1 == 0))
  {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = BN_cmp(a,local_2c);
    uVar2 = 1;
    if (iVar1 == 0) {
      iVar1 = BN_cmp(a_00,b);
      uVar2 = (uint)(iVar1 != 0);
    }
  }
  BN_CTX_end(param_4);
  param_4 = pBVar3;
  if (pBVar3 == (BN_CTX *)0x0) {
    return uVar2;
  }
LAB_0020138a:
  BN_CTX_free(param_4);
  return uVar2;
}
