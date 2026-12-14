// 功能：实现 ec_GFp_simple_oct2point：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_set_to_infinity、BN_num_bits、BN_CTX_new、BN_CTX_start，使用字符串 "ecp_oct.c"，并访问全局量 LAB_00204882，根据条件分支处理。
// 名称：ec_GFp_simple_oct2point
// 地址：0x20485c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GFp_simple_oct2point
               (EC_GROUP *param_1,EC_POINT *param_2,byte *param_3,int param_4,BN_CTX *param_5)

{
  byte bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  BN_CTX *ctx;
  BIGNUM *a;
  BIGNUM *local_34;
  BIGNUM *local_30;

  if (param_4 == 0) {
    ERR_put_error(0x10,0x67,100,"ecp_oct.c",0x152);
    return 0;
  }
  bVar1 = *param_3;
  uVar7 = (uint)bVar1;
  uVar5 = uVar7 & 1;
  if ((bVar1 & 0xf8) != 0) {
    iVar4 = 0x15b;
LAB_00204882:
    ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",iVar4);
    return 0;
  }
  uVar6 = uVar5;
  if ((bVar1 & 0xfa) != 0) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",0x15f);
    return uVar7 & 0xfffffff8;
  }
  uVar7 = uVar7 & 0xfffffffe;
  if ((bVar1 & 0xfe) == 0) {
    if (param_4 == 1) {
      uVar5 = EC_POINT_set_to_infinity(param_1,param_2);
      return uVar5;
    }
    ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",0x165);
    return uVar7;
  }
  a = (BIGNUM *)(param_1 + 0x48);
  iVar2 = BN_num_bits(a);
  iVar4 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar4 = iVar2 + 0xe;
  }
  iVar4 = iVar4 >> 3;
  iVar2 = iVar4;
  if (uVar7 != 2) {
    iVar2 = iVar4 * 2;
  }
  if (iVar2 + 1 != param_4) {
    iVar4 = 0x172;
    goto LAB_00204882;
  }
  if (param_5 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(ctx);
    local_34 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    if ((local_30 == (BIGNUM *)0x0) ||
       (pBVar3 = BN_bin2bn(param_3 + 1,iVar4,local_34), pBVar3 == (BIGNUM *)0x0)) {
      BN_CTX_end(ctx);
      uVar5 = 0;
      goto LAB_002049e8;
    }
    param_5 = ctx;
  }
  else {
    BN_CTX_start(param_5);
    local_34 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    if ((local_30 == (BIGNUM *)0x0) ||
       (pBVar3 = BN_bin2bn(param_3 + 1,iVar4,local_34), pBVar3 == (BIGNUM *)0x0)) {
      BN_CTX_end(param_5);
      return 0;
    }
    ctx = (BN_CTX *)0x0;
  }
  iVar2 = BN_ucmp(local_34,a);
  if (-1 < iVar2) {
    iVar4 = 0x185;
    goto LAB_002049ce;
  }
  if (uVar7 == 2) {
    iVar4 = EC_POINT_set_compressed_coordinates_GFp(param_1,param_2,local_34,uVar5,param_5);
    uVar5 = (uint)(iVar4 != 0);
  }
  else {
    pBVar3 = BN_bin2bn(param_3 + iVar4 + 1,iVar4,local_30);
    if (pBVar3 == (BIGNUM *)0x0) {
      uVar5 = 0;
    }
    else {
      iVar4 = BN_ucmp(local_30,a);
      if (iVar4 < 0) {
        if (uVar7 == 6) {
          if (local_30->top < 1) {
            uVar7 = 0;
          }
          else {
            uVar7 = *local_30->d & 1;
          }
          if (uVar7 != uVar5) {
            iVar4 = 0x196;
            goto LAB_002049ce;
          }
        }
        iVar4 = EC_POINT_set_affine_coordinates_GFp(param_1,param_2,local_34,local_30,param_5);
        uVar5 = (uint)(iVar4 != 0);
      }
      else {
        iVar4 = 0x191;
LAB_002049ce:
        uVar5 = 0;
        ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",iVar4);
      }
    }
  }
  BN_CTX_end(param_5);
  if (ctx == (BN_CTX *)0x0) {
    return uVar5;
  }
LAB_002049e8:
  BN_CTX_free(ctx);
  return uVar5;
}
