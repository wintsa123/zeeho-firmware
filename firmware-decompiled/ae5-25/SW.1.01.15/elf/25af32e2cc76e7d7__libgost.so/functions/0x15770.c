// 功能：实现 fill_GOST2001_params：处理相关业务逻辑；调用 BN_CTX_new、ERR_GOST_error、BN_CTX_start、BN_CTX_get、BN_hex2bn，使用字符串 "gost2001.c"，并访问全局量 LAB_0001583c，根据条件分支处理。
// 名称：fill_GOST2001_params
// 地址：0x15770
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 fill_GOST2001_params(EC_KEY *param_1,int param_2)

{
  BN_CTX *ctx;
  EC_GROUP *group;
  EC_POINT *p;
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  BIGNUM *local_38;
  BIGNUM *local_34;
  BIGNUM *local_30;
  BIGNUM *local_2c;
  BIGNUM *local_28;
  BIGNUM *local_24 [2];

  local_38 = (BIGNUM *)0x0;
  local_34 = (BIGNUM *)0x0;
  local_30 = (BIGNUM *)0x0;
  local_2c = (BIGNUM *)0x0;
  local_28 = (BIGNUM *)0x0;
  local_24[0] = (BIGNUM *)0x0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_GOST_error(0x65,0x41,"gost2001.c",0x2d);
  }
  else {
    BN_CTX_start(ctx);
    local_38 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    local_2c = BN_CTX_get(ctx);
    local_28 = BN_CTX_get(ctx);
    local_24[0] = BN_CTX_get(ctx);
    local_34 = BN_CTX_get(ctx);
    if (((local_30 == (BIGNUM *)0x0 || local_38 == (BIGNUM *)0x0) ||
        (local_28 == (BIGNUM *)0x0 || local_2c == (BIGNUM *)0x0)) ||
       (local_34 == (BIGNUM *)0x0 || local_24[0] == (BIGNUM *)0x0)) {
      ERR_GOST_error(0x65,0x41,"gost2001.c",0x39);
    }
    else {
      puVar2 = R3410_2001_paramset;
      iVar1 = R3410_2001_paramset._0_4_;
      while (iVar1 != 0) {
        if (iVar1 == param_2) {
          iVar1 = BN_hex2bn(&local_38,*(char **)((int)puVar2 + 0xc));
          if (((iVar1 == 0) ||
              (iVar1 = BN_hex2bn(&local_30,*(char **)((int)puVar2 + 4)), iVar1 == 0)) ||
             (iVar1 = BN_hex2bn(&local_2c,*(char **)((int)puVar2 + 8)), iVar1 == 0)) {
            ERR_GOST_error(0x65,0x44,"gost2001.c",0x47);
            goto LAB_0001583c;
          }
          group = EC_GROUP_new_curve_GFp(local_38,local_30,local_2c,ctx);
          if (group == (EC_GROUP *)0x0) {
            ERR_GOST_error(0x65,0x41,"gost2001.c",0x4d);
            goto LAB_0001583c;
          }
          p = EC_POINT_new(group);
          if (p == (EC_POINT *)0x0) {
            ERR_GOST_error(0x65,0x41,"gost2001.c",0x53);
            uVar3 = 0;
          }
          else {
            iVar1 = BN_hex2bn(&local_28,*(char **)((int)puVar2 + 0x14));
            if (((iVar1 == 0) ||
                (iVar1 = BN_hex2bn(local_24,*(char **)((int)puVar2 + 0x18)), iVar1 == 0)) ||
               ((iVar1 = EC_POINT_set_affine_coordinates_GFp(group,p,local_28,local_24[0],ctx),
                iVar1 == 0 ||
                (iVar1 = BN_hex2bn(&local_34,*(char **)((int)puVar2 + 0x10)), iVar1 == 0)))) {
              uVar3 = 0;
              ERR_GOST_error(0x65,0x44,"gost2001.c",0x5b);
            }
            else {
              iVar1 = EC_GROUP_set_generator(group,p,local_34,(BIGNUM *)0x0);
              if (iVar1 == 0) {
                uVar3 = 0;
                ERR_GOST_error(0x65,0x44,"gost2001.c",0x66);
              }
              else {
                EC_GROUP_set_curve_name(group,*(int *)puVar2);
                iVar1 = EC_KEY_set_group(param_1,group);
                if (iVar1 == 0) {
                  ERR_GOST_error(0x65,0x44,"gost2001.c",0x6b);
                  uVar3 = 0;
                }
                else {
                  uVar3 = 1;
                }
              }
            }
            EC_POINT_free(p);
          }
          EC_GROUP_free(group);
          goto LAB_000158c8;
        }
        puVar2 = (undefined1 *)((int)puVar2 + 0x1c);
        iVar1 = *(int *)puVar2;
      }
      ERR_GOST_error(0x65,0x82,"gost2001.c",0x40);
    }
LAB_0001583c:
    if (ctx != (BN_CTX *)0x0) {
      uVar3 = 0;
LAB_000158c8:
      BN_CTX_end(ctx);
      BN_CTX_free(ctx);
      return uVar3;
    }
  }
  return 0;
}
