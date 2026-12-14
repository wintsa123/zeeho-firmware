// 功能：实现 ec_GF2m_simple_oct2point：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_set_to_infinity、EC_GROUP_get_degree、BN_CTX_new、BN_CTX_start，使用字符串 "ec2_oct.c"，并访问全局量 LAB_00204f4a，根据条件分支处理。
// 名称：ec_GF2m_simple_oct2point
// 地址：0x204f24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GF2m_simple_oct2point
               (EC_GROUP *param_1,EC_POINT *param_2,byte *param_3,int param_4,BN_CTX *param_5)

{
  byte bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  BN_CTX *ctx;
  uint uVar7;
  BIGNUM *local_38;
  BIGNUM *local_30;
  BIGNUM *local_2c;

  if (param_4 == 0) {
    ERR_put_error(0x10,0xa0,100,"ec2_oct.c",0x135);
    return 0;
  }
  bVar1 = *param_3;
  uVar6 = (uint)bVar1;
  uVar7 = uVar6 & 0xfffffffe;
  if ((bVar1 & 0xf8) != 0) {
    iVar5 = 0x13e;
LAB_00204f4a:
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",iVar5);
    return 0;
  }
  if ((bVar1 & 0xfa) == 0) {
    if ((bVar1 & 1) != 0) {
      ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",0x142);
      return uVar6 & 0xfffffffa;
    }
    if ((bVar1 & 0xfe) == 0) {
      if (param_4 == 1) {
        uVar6 = EC_POINT_set_to_infinity(param_1,param_2);
        return uVar6;
      }
      ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",0x148);
      return uVar7;
    }
  }
  iVar2 = EC_GROUP_get_degree(param_1);
  iVar5 = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    iVar5 = iVar2 + 7;
  }
  iVar5 = iVar5 >> 3;
  iVar4 = iVar5;
  if (uVar7 != 2) {
    iVar4 = iVar5 * 2;
  }
  if (iVar4 + 1 != param_4) {
    iVar5 = 0x156;
    goto LAB_00204f4a;
  }
  if (param_5 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(ctx);
    local_38 = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    local_2c = BN_CTX_get(ctx);
    if ((local_2c == (BIGNUM *)0x0) ||
       (pBVar3 = BN_bin2bn(param_3 + 1,iVar5,local_38), pBVar3 == (BIGNUM *)0x0)) {
      BN_CTX_end(ctx);
      uVar6 = 0;
      goto LAB_002050a4;
    }
    param_5 = ctx;
  }
  else {
    BN_CTX_start(param_5);
    local_38 = BN_CTX_get(param_5);
    local_30 = BN_CTX_get(param_5);
    local_2c = BN_CTX_get(param_5);
    if ((local_2c == (BIGNUM *)0x0) ||
       (pBVar3 = BN_bin2bn(param_3 + 1,iVar5,local_38), pBVar3 == (BIGNUM *)0x0)) {
      BN_CTX_end(param_5);
      return 0;
    }
    ctx = (BN_CTX *)0x0;
  }
  iVar4 = BN_num_bits(local_38);
  if (iVar2 < iVar4) {
    iVar5 = 0x16a;
LAB_0020508a:
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",iVar5);
LAB_00205096:
    uVar6 = 0;
  }
  else if (uVar7 == 2) {
    iVar5 = EC_POINT_set_compressed_coordinates_GF2m(param_1,param_2,local_38,uVar6 & 1,param_5);
    uVar6 = (uint)(iVar5 != 0);
  }
  else {
    pBVar3 = BN_bin2bn(param_3 + iVar5 + 1,iVar5,local_30);
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_00205096;
    iVar5 = BN_num_bits(local_30);
    if (iVar2 < iVar5) {
      iVar5 = 0x176;
      goto LAB_0020508a;
    }
    if (uVar7 == 6) {
      iVar5 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,local_2c,local_30,local_38,param_5);
      if (iVar5 == 0) goto LAB_00205096;
      if (local_2c->top < 1) {
        uVar7 = 0;
      }
      else {
        uVar7 = *local_2c->d & 1;
      }
      if (uVar7 != (uVar6 & 1)) {
        iVar5 = 0x17d;
        goto LAB_0020508a;
      }
    }
    iVar5 = EC_POINT_set_affine_coordinates_GF2m(param_1,param_2,local_38,local_30,param_5);
    uVar6 = (uint)(iVar5 != 0);
  }
  BN_CTX_end(param_5);
  if (ctx == (BN_CTX *)0x0) {
    return uVar6;
  }
LAB_002050a4:
  BN_CTX_free(ctx);
  return uVar6;
}
