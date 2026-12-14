// 功能：实现 gost2001_compute_public：处理相关业务逻辑；调用 EC_KEY_get0_group、ERR_GOST_error、BN_CTX_new、BN_CTX_start、EC_KEY_get0_private_key，使用字符串 "gost2001.c"，并访问全局量 LAB_00016648，根据条件分支处理。
// 名称：gost2001_compute_public
// 地址：0x165bc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost2001_compute_public(EC_KEY *param_1)

{
  EC_GROUP *group;
  BN_CTX *ctx;
  BIGNUM *n;
  EC_POINT *r;
  int iVar1;
  undefined4 uVar2;

  group = EC_KEY_get0_group(param_1);
  if (group == (EC_GROUP *)0x0) {
    ERR_GOST_error(0x68,0x72,"gost2001.c",0x187);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x68,0x41,"gost2001.c",0x18c);
    return 0;
  }
  BN_CTX_start(ctx);
  n = EC_KEY_get0_private_key(param_1);
  if (n == (BIGNUM *)0x0) {
    ERR_GOST_error(0x68,0x10,"gost2001.c",0x191);
  }
  else {
    r = EC_POINT_new(group);
    if (r != (EC_POINT *)0x0) {
      iVar1 = EC_POINT_mul(group,r,n,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
      if (iVar1 == 0) {
        ERR_GOST_error(0x68,0x10,"gost2001.c",0x19b);
        uVar2 = 0;
      }
      else {
        iVar1 = EC_KEY_set_public_key(param_1,r);
        if (iVar1 == 0) {
          ERR_GOST_error(0x68,0x10,"gost2001.c",0x19f);
          uVar2 = 0;
        }
        else {
          uVar2 = 0x100;
        }
      }
      EC_POINT_free(r);
      goto LAB_00016648;
    }
    ERR_GOST_error(0x68,0x41,"gost2001.c",0x197);
  }
  uVar2 = 0;
LAB_00016648:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return uVar2;
}
