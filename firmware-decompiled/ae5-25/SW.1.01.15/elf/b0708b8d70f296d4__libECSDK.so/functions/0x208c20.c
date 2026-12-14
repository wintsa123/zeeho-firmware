// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、EC_KEY_get0_public_key、ERR_put_error、BN_CTX_new、BN_CTX_start，使用字符串 "ecs_ossl.c"，并访问全局量 LAB_00208cda，根据条件分支处理。
// 名称：FUN_00208c20
// 地址：0x208c20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00208c20(uchar *param_1,int param_2,undefined4 *param_3,EC_KEY *param_4)

{
  EC_GROUP *group;
  EC_POINT *q;
  BN_CTX *ctx;
  BIGNUM *order;
  BIGNUM *r;
  BIGNUM *ret;
  BIGNUM *ret_00;
  BIGNUM *x;
  int iVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  EC_POINT *r_00;
  EC_METHOD *meth;
  int line;

  if (((param_4 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_4), group == (EC_GROUP *)0x0))
     || (q = EC_KEY_get0_public_key(param_4), param_3 == (undefined4 *)0x0 || q == (EC_POINT *)0x0))
  {
    ERR_put_error(0x2a,0x66,0x67,"ecs_ossl.c",0x188);
    return 0xffffffff;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(0x2a,0x66,0x41,"ecs_ossl.c",0x18e);
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  order = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  ret_00 = BN_CTX_get(ctx);
  x = BN_CTX_get(ctx);
  if (x == (BIGNUM *)0x0) {
    line = 0x198;
    iVar1 = 3;
    goto LAB_00208cda;
  }
  iVar1 = EC_GROUP_get_order(group,order,ctx);
  if (iVar1 == 0) {
    line = 0x19d;
    iVar1 = 0x10;
    goto LAB_00208cda;
  }
  pBVar2 = (BIGNUM *)*param_3;
  if ((((pBVar2->top == 0) || (pBVar2->neg != 0)) ||
      ((iVar1 = BN_ucmp(pBVar2,order), -1 < iVar1 ||
       ((pBVar2 = (BIGNUM *)param_3[1], pBVar2->top == 0 || (pBVar2->neg != 0)))))) ||
     (iVar1 = BN_ucmp(pBVar2,order), -1 < iVar1)) {
    ERR_put_error(0x2a,0x66,100,"ecs_ossl.c",0x1a4);
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    return 0;
  }
  pBVar2 = BN_mod_inverse(ret,(BIGNUM *)param_3[1],order,ctx);
  if (pBVar2 == (BIGNUM *)0x0) {
    line = 0x1aa;
    iVar1 = 3;
    goto LAB_00208cda;
  }
  uVar3 = BN_num_bits(order);
  if ((int)uVar3 < param_2 * 8) {
    iVar1 = uVar3 + 7;
    if (iVar1 < 0) {
      iVar1 = uVar3 + 0xe;
    }
    pBVar2 = BN_bin2bn(param_1,iVar1 >> 3,ret_00);
    if (pBVar2 == (BIGNUM *)0x0) {
LAB_00208df0:
      line = 0x1b5;
      iVar1 = 3;
      goto LAB_00208cda;
    }
    if (((int)uVar3 < (iVar1 >> 3) * 8) &&
       (iVar1 = BN_rshift(ret_00,ret_00,8 - (uVar3 & 7)), iVar1 == 0)) {
      line = 0x1ba;
      iVar1 = 3;
      goto LAB_00208cda;
    }
  }
  else {
    pBVar2 = BN_bin2bn(param_1,param_2,ret_00);
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00208df0;
  }
  iVar1 = BN_mod_mul(r,ret_00,ret,order,ctx);
  if (iVar1 == 0) {
    line = 0x1bf;
    iVar1 = 3;
LAB_00208cda:
    ERR_put_error(0x2a,0x66,iVar1,"ecs_ossl.c",line);
    BN_CTX_end(ctx);
    BN_CTX_free(ctx);
    return 0xffffffff;
  }
  iVar1 = BN_mod_mul(ret,(BIGNUM *)*param_3,ret,order,ctx);
  if (iVar1 == 0) {
    line = 0x1c4;
    iVar1 = 3;
    goto LAB_00208cda;
  }
  r_00 = EC_POINT_new(group);
  if (r_00 == (EC_POINT *)0x0) {
    line = 0x1c9;
    iVar1 = 0x41;
    goto LAB_00208cda;
  }
  iVar1 = EC_POINT_mul(group,r_00,r,q,ret,ctx);
  if (iVar1 == 0) {
    iVar1 = 0x1cd;
  }
  else {
    meth = EC_GROUP_method_of(group);
    iVar1 = EC_METHOD_get_field_type(meth);
    if (iVar1 == 0x196) {
      iVar1 = EC_POINT_get_affine_coordinates_GFp(group,r_00,x,(BIGNUM *)0x0,ctx);
      if (iVar1 != 0) goto LAB_00208e9e;
      iVar1 = 0x1d3;
    }
    else {
      iVar1 = EC_POINT_get_affine_coordinates_GF2m();
      if (iVar1 != 0) {
LAB_00208e9e:
        iVar1 = BN_nnmod(r,x,order,ctx);
        if (iVar1 == 0) {
          uVar3 = 0xffffffff;
          ERR_put_error(0x2a,0x66,3,"ecs_ossl.c",0x1e1);
        }
        else {
          iVar1 = BN_ucmp(r,(BIGNUM *)*param_3);
          uVar3 = (uint)(iVar1 == 0);
        }
        goto LAB_00208e54;
      }
      iVar1 = 0x1db;
    }
  }
  uVar3 = 0xffffffff;
  ERR_put_error(0x2a,0x66,0x10,"ecs_ossl.c",iVar1);
LAB_00208e54:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(r_00);
  return uVar3;
}
