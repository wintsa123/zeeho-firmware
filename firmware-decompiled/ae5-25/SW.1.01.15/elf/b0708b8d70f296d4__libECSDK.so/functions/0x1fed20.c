// 功能：实现 EC_GROUP_cmp：处理相关业务逻辑；调用 EC_GROUP_method_of、EC_METHOD_get_field_type、EC_GROUP_get_curve_name、BN_CTX_start、BN_CTX_get，操作全局量 LAB_001fee78、LAB_001fed5e，根据条件分支处理，返回处理结果。
// 名称：EC_GROUP_cmp
// 地址：0x1fed20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_cmp(EC_GROUP *a,EC_GROUP *b,BN_CTX *ctx)

{
  EC_METHOD *pEVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *b_00;
  BIGNUM *b_01;
  EC_POINT *a_02;
  EC_POINT *b_02;
  uint uVar4;
  BIGNUM *local_34;
  BIGNUM *local_30;
  BN_CTX *local_2c;

  pEVar1 = EC_GROUP_method_of(a);
  iVar2 = EC_METHOD_get_field_type(pEVar1);
  pEVar1 = EC_GROUP_method_of(b);
  iVar3 = EC_METHOD_get_field_type(pEVar1);
  if (iVar2 != iVar3) {
    return 1;
  }
  iVar2 = EC_GROUP_get_curve_name(a);
  if ((iVar2 == 0) || (iVar2 = EC_GROUP_get_curve_name(b), iVar2 == 0)) {
    if (ctx == (BN_CTX *)0x0) goto LAB_001fee78;
LAB_001fed5e:
    BN_CTX_start(ctx);
    a_00 = BN_CTX_get(ctx);
    a_01 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    b_00 = BN_CTX_get(ctx);
    local_34 = BN_CTX_get(ctx);
    b_01 = BN_CTX_get(ctx);
    if (b_01 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return -1;
    }
    local_2c = (BN_CTX *)0x0;
  }
  else {
    iVar2 = EC_GROUP_get_curve_name(a);
    iVar3 = EC_GROUP_get_curve_name(b);
    if (iVar2 != iVar3) {
      return 1;
    }
    if (ctx != (BN_CTX *)0x0) goto LAB_001fed5e;
LAB_001fee78:
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return -1;
    }
    BN_CTX_start(ctx);
    a_00 = BN_CTX_get(ctx);
    a_01 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    b_00 = BN_CTX_get(ctx);
    local_34 = BN_CTX_get(ctx);
    b_01 = BN_CTX_get(ctx);
    if (b_01 == (BIGNUM *)0x0) {
      uVar4 = 0xffffffff;
      BN_CTX_end(ctx);
      goto LAB_001fedd8;
    }
    local_2c = ctx;
  }
  iVar2 = (**(code **)(*(int *)a + 0x1c))(a,a_00,a_01,local_30,ctx);
  if ((((iVar2 == 0) ||
       (iVar2 = (**(code **)(*(int *)b + 0x1c))(b,b_00,local_34,b_01,ctx), iVar2 == 0)) ||
      (iVar2 = BN_cmp(a_00,b_00), iVar2 != 0)) ||
     ((iVar2 = BN_cmp(a_01,local_34), iVar2 != 0 || (iVar2 = BN_cmp(local_30,b_01), iVar2 != 0)))) {
LAB_001fedca:
    uVar4 = 1;
  }
  else {
    a_02 = EC_GROUP_get0_generator(a);
    b_02 = EC_GROUP_get0_generator(b);
    iVar2 = EC_POINT_cmp(a,a_02,b_02,ctx);
    if (iVar2 != 0) goto LAB_001fedca;
    iVar2 = EC_GROUP_get_order(a,a_00,ctx);
    if (((iVar2 == 0) || (iVar2 = EC_GROUP_get_order(b,b_00,ctx), iVar2 == 0)) ||
       ((iVar2 = EC_GROUP_get_cofactor(a,a_01,ctx), iVar2 == 0 ||
        (iVar2 = EC_GROUP_get_cofactor(b,local_34,ctx), iVar2 == 0)))) {
      BN_CTX_end(ctx);
      if (local_2c == (BN_CTX *)0x0) {
        return -1;
      }
      BN_CTX_free(ctx);
      return -1;
    }
    iVar2 = BN_cmp(a_00,b_00);
    if (iVar2 != 0) goto LAB_001fedca;
    iVar2 = BN_cmp(a_01,local_34);
    uVar4 = (uint)(iVar2 != 0);
  }
  BN_CTX_end(ctx);
  if (local_2c == (BN_CTX *)0x0) {
    return uVar4;
  }
LAB_001fedd8:
  BN_CTX_free(ctx);
  return uVar4;
}
