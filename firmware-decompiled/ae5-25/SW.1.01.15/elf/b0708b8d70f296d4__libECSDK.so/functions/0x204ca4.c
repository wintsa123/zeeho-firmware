// 功能：实现 ec_GF2m_simple_point2oct：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_is_at_infinity、EC_GROUP_get_degree、BN_CTX_new、BN_CTX_start，使用字符串 "ec2_oct.c"，并访问全局量 LAB_00204e26，根据条件分支处理。
// 名称：ec_GF2m_simple_point2oct
// 地址：0x204ca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GF2m_simple_point2oct
               (EC_GROUP *param_1,EC_POINT *param_2,uint param_3,char *param_4,uint param_5,
               BN_CTX *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a;
  uint uVar4;
  char *__s;
  size_t sVar5;
  uint uVar6;
  uint uVar7;
  BN_CTX *ctx;
  BIGNUM *local_30;
  BIGNUM *local_2c;

  if ((param_3 & 0xfffffffb) != 2 && param_3 != 4) {
    ERR_put_error(0x10,0xa1,0x68,"ec2_oct.c",0xba);
    return 0;
  }
  iVar2 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar2 != 0) {
    if (param_4 == (char *)0x0) {
      return 1;
    }
    if (param_5 != 0) {
      *param_4 = '\0';
      return 1;
    }
    iVar2 = 0xc2;
LAB_00204e26:
    ERR_put_error(0x10,0xa1,100,"ec2_oct.c",iVar2);
    return 0;
  }
  iVar3 = EC_GROUP_get_degree(param_1);
  iVar2 = iVar3 + 7;
  if (iVar3 + 7 < 0) {
    iVar2 = iVar3 + 0xe;
  }
  uVar1 = iVar2 >> 3;
  uVar6 = uVar1;
  if (param_3 != 2) {
    uVar6 = uVar1 * 2;
  }
  uVar6 = uVar6 + 1;
  if (param_4 == (char *)0x0) {
    return uVar6;
  }
  if (param_5 < uVar6) {
    iVar2 = 0xd3;
    goto LAB_00204e26;
  }
  if (param_6 == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(ctx);
    a = BN_CTX_get(ctx);
    local_30 = BN_CTX_get(ctx);
    local_2c = BN_CTX_get(ctx);
    if (local_2c == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      goto LAB_00204df4;
    }
    param_6 = ctx;
  }
  else {
    BN_CTX_start(param_6);
    a = BN_CTX_get(param_6);
    local_30 = BN_CTX_get(param_6);
    local_2c = BN_CTX_get(param_6);
    if (local_2c == (BIGNUM *)0x0) {
      BN_CTX_end(param_6);
      return 0;
    }
    ctx = (BN_CTX *)0x0;
  }
  iVar2 = EC_POINT_get_affine_coordinates_GF2m(param_1,param_2,a,local_30,param_6);
  if (iVar2 != 0) {
    *param_4 = (char)param_3;
    if ((param_3 != 4) && (a->top != 0)) {
      iVar2 = (**(code **)(*(int *)param_1 + 0x8c))(param_1,local_2c,local_30,a,param_6);
      if (iVar2 == 0) goto LAB_00204de8;
      if ((0 < local_2c->top) && ((int)(*local_2c->d << 0x1f) < 0)) {
        *param_4 = *param_4 + '\x01';
      }
    }
    iVar3 = BN_num_bits(a);
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    sVar5 = uVar1 - (iVar2 >> 3);
    if (uVar1 < (uint)(iVar2 >> 3)) {
      iVar2 = 0xf4;
    }
    else {
      if (sVar5 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = sVar5 + 1;
        memset(param_4 + 1,0,sVar5);
      }
      iVar3 = BN_bn2bin(a,(uchar *)(param_4 + iVar2));
      uVar7 = uVar1 + 1;
      uVar4 = iVar3 + iVar2;
      if (uVar7 == uVar4) {
        if ((param_3 & 0xfffffffd) == 4) {
          iVar3 = BN_num_bits(local_30);
          iVar2 = iVar3 + 0xe;
          if (-1 < iVar3 + 7) {
            iVar2 = iVar3 + 7;
          }
          sVar5 = uVar1 - (iVar2 >> 3);
          if (uVar1 < (uint)(iVar2 >> 3)) {
            iVar2 = 0x106;
            goto LAB_00204ddc;
          }
          if (sVar5 != 0) {
            __s = param_4 + uVar7;
            uVar7 = uVar7 + sVar5;
            memset(__s,0,sVar5);
          }
          iVar2 = BN_bn2bin(local_30,(uchar *)(param_4 + uVar7));
          uVar4 = iVar2 + uVar7;
        }
        if (uVar4 == uVar6) {
          BN_CTX_end(param_6);
          if (ctx != (BN_CTX *)0x0) {
            BN_CTX_free(ctx);
          }
          return uVar6;
        }
        iVar2 = 0x112;
      }
      else {
        iVar2 = 0xfe;
      }
    }
LAB_00204ddc:
    ERR_put_error(0x10,0xa1,0x44,"ec2_oct.c",iVar2);
  }
LAB_00204de8:
  BN_CTX_end(param_6);
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
LAB_00204df4:
  BN_CTX_free(ctx);
  return 0;
}
