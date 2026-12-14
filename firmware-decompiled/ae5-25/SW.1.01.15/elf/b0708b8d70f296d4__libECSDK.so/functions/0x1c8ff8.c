// 功能：实现 EC_POINT_oct2point：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_set_to_infinity、BN_num_bits、BN_CTX_new、BN_CTX_start，使用字符串 "ec_oct.c"，并访问全局量 LAB_001c9032，根据条件分支处理。
// 名称：EC_POINT_oct2point
// 地址：0x1c8ff8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_oct2point(EC_GROUP *group,EC_POINT *p,uchar *buf,size_t len,BN_CTX *ctx)

{
  byte bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  int iVar4;
  BIGNUM *pBVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  BN_CTX *pBVar10;
  uint uVar11;
  BIGNUM *pBStack_38;
  BIGNUM *pBStack_34;
  BIGNUM *pBStack_30;
  BIGNUM *pBStack_2c;

  piVar9 = *(int **)group;
  if ((code *)piVar9[0x15] == (code *)0x0) {
    if (-1 < *piVar9 << 0x1f) {
      ERR_put_error(0x10,0x7a,0x42,"ec_oct.c",0xab);
      return 0;
    }
    if (piVar9 != *(int **)p) goto LAB_001c9032;
  }
  else {
    if (piVar9 != *(int **)p) {
LAB_001c9032:
      ERR_put_error(0x10,0x7a,0x65,"ec_oct.c",0xaf);
      return 0;
    }
    if (-1 < *piVar9 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x001c9024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*(code *)piVar9[0x15])();
      return iVar2;
    }
  }
  if (piVar9[1] == 0x196) {
    if (len == 0) {
      ERR_put_error(0x10,0x67,100,"ecp_oct.c",0x152);
      return 0;
    }
    bVar1 = *buf;
    uVar11 = (uint)bVar1;
    uVar8 = uVar11 & 1;
    if ((bVar1 & 0xf8) != 0) {
      iVar2 = 0x15b;
LAB_00204882:
      ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",iVar2);
      return 0;
    }
    uVar7 = uVar8;
    if ((bVar1 & 0xfa) != 0) {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",0x15f);
      return uVar11 & 0xfffffff8;
    }
    uVar11 = uVar11 & 0xfffffffe;
    if ((bVar1 & 0xfe) == 0) {
      if (len != 1) {
        ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",0x165);
        return uVar11;
      }
EC_POINT_set_to_infinity:
      iVar2 = EC_POINT_set_to_infinity(group,p);
      return iVar2;
    }
    pBVar5 = (BIGNUM *)(group + 0x48);
    iVar4 = BN_num_bits(pBVar5);
    iVar2 = iVar4 + 7;
    if (iVar4 + 7 < 0) {
      iVar2 = iVar4 + 0xe;
    }
    iVar2 = iVar2 >> 3;
    iVar4 = iVar2;
    if (uVar11 != 2) {
      iVar4 = iVar2 * 2;
    }
    if (iVar4 + 1U != len) {
      iVar2 = 0x172;
      goto LAB_00204882;
    }
    if (ctx == (BN_CTX *)0x0) {
      pBVar10 = BN_CTX_new();
      if (pBVar10 == (BN_CTX *)0x0) {
        return 0;
      }
      BN_CTX_start(pBVar10);
      pBStack_34 = BN_CTX_get(pBVar10);
      pBStack_30 = BN_CTX_get(pBVar10);
      if ((pBStack_30 == (BIGNUM *)0x0) ||
         (pBVar3 = BN_bin2bn(buf + 1,iVar2,pBStack_34), pBVar3 == (BIGNUM *)0x0)) {
        BN_CTX_end(pBVar10);
        uVar8 = 0;
        goto LAB_002049e8;
      }
      ctx = pBVar10;
    }
    else {
      BN_CTX_start(ctx);
      pBStack_34 = BN_CTX_get(ctx);
      pBStack_30 = BN_CTX_get(ctx);
      if ((pBStack_30 == (BIGNUM *)0x0) ||
         (pBVar3 = BN_bin2bn(buf + 1,iVar2,pBStack_34), pBVar3 == (BIGNUM *)0x0)) {
        BN_CTX_end(ctx);
        return 0;
      }
      pBVar10 = (BN_CTX *)0x0;
    }
    iVar4 = BN_ucmp(pBStack_34,pBVar5);
    if (-1 < iVar4) {
      iVar2 = 0x185;
      goto LAB_002049ce;
    }
    if (uVar11 == 2) {
      iVar2 = EC_POINT_set_compressed_coordinates_GFp(group,p,pBStack_34,uVar8,ctx);
      uVar8 = (uint)(iVar2 != 0);
    }
    else {
      pBVar3 = BN_bin2bn(buf + iVar2 + 1,iVar2,pBStack_30);
      if (pBVar3 == (BIGNUM *)0x0) {
        uVar8 = 0;
      }
      else {
        iVar2 = BN_ucmp(pBStack_30,pBVar5);
        if (iVar2 < 0) {
          if (uVar11 == 6) {
            if (pBStack_30->top < 1) {
              uVar11 = 0;
            }
            else {
              uVar11 = *pBStack_30->d & 1;
            }
            if (uVar11 != uVar8) {
              iVar2 = 0x196;
              goto LAB_002049ce;
            }
          }
          iVar2 = EC_POINT_set_affine_coordinates_GFp(group,p,pBStack_34,pBStack_30,ctx);
          uVar8 = (uint)(iVar2 != 0);
        }
        else {
          iVar2 = 0x191;
LAB_002049ce:
          uVar8 = 0;
          ERR_put_error(0x10,0x67,0x66,"ecp_oct.c",iVar2);
        }
      }
    }
    BN_CTX_end(ctx);
    if (pBVar10 == (BN_CTX *)0x0) {
      return uVar8;
    }
LAB_002049e8:
    BN_CTX_free(pBVar10);
    return uVar8;
  }
  if (len == 0) {
    ERR_put_error(0x10,0xa0,100,"ec2_oct.c",0x135);
    return 0;
  }
  bVar1 = *buf;
  uVar8 = (uint)bVar1;
  uVar11 = uVar8 & 0xfffffffe;
  if ((bVar1 & 0xf8) != 0) {
    iVar2 = 0x13e;
LAB_00204f4a:
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",iVar2);
    return 0;
  }
  if ((bVar1 & 0xfa) == 0) {
    if ((bVar1 & 1) != 0) {
      ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",0x142);
      return uVar8 & 0xfffffffa;
    }
    if ((bVar1 & 0xfe) == 0) {
      if (len != 1) {
        ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",0x148);
        return uVar11;
      }
      goto EC_POINT_set_to_infinity;
    }
  }
  iVar4 = EC_GROUP_get_degree(group);
  iVar2 = iVar4 + 0xe;
  if (-1 < iVar4 + 7) {
    iVar2 = iVar4 + 7;
  }
  iVar2 = iVar2 >> 3;
  iVar6 = iVar2;
  if (uVar11 != 2) {
    iVar6 = iVar2 * 2;
  }
  if (iVar6 + 1U != len) {
    iVar2 = 0x156;
    goto LAB_00204f4a;
  }
  if (ctx == (BN_CTX *)0x0) {
    pBVar10 = BN_CTX_new();
    if (pBVar10 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(pBVar10);
    pBStack_38 = BN_CTX_get(pBVar10);
    pBStack_30 = BN_CTX_get(pBVar10);
    pBStack_2c = BN_CTX_get(pBVar10);
    if ((pBStack_2c == (BIGNUM *)0x0) ||
       (pBVar5 = BN_bin2bn(buf + 1,iVar2,pBStack_38), pBVar5 == (BIGNUM *)0x0)) {
      BN_CTX_end(pBVar10);
      uVar8 = 0;
      goto LAB_002050a4;
    }
    ctx = pBVar10;
  }
  else {
    BN_CTX_start(ctx);
    pBStack_38 = BN_CTX_get(ctx);
    pBStack_30 = BN_CTX_get(ctx);
    pBStack_2c = BN_CTX_get(ctx);
    if ((pBStack_2c == (BIGNUM *)0x0) ||
       (pBVar5 = BN_bin2bn(buf + 1,iVar2,pBStack_38), pBVar5 == (BIGNUM *)0x0)) {
      BN_CTX_end(ctx);
      return 0;
    }
    pBVar10 = (BN_CTX *)0x0;
  }
  iVar6 = BN_num_bits(pBStack_38);
  if (iVar4 < iVar6) {
    iVar2 = 0x16a;
LAB_0020508a:
    ERR_put_error(0x10,0xa0,0x66,"ec2_oct.c",iVar2);
LAB_00205096:
    uVar8 = 0;
  }
  else if (uVar11 == 2) {
    iVar2 = EC_POINT_set_compressed_coordinates_GF2m(group,p,pBStack_38,uVar8 & 1,ctx);
    uVar8 = (uint)(iVar2 != 0);
  }
  else {
    pBVar5 = BN_bin2bn(buf + iVar2 + 1,iVar2,pBStack_30);
    if (pBVar5 == (BIGNUM *)0x0) goto LAB_00205096;
    iVar2 = BN_num_bits(pBStack_30);
    if (iVar4 < iVar2) {
      iVar2 = 0x176;
      goto LAB_0020508a;
    }
    if (uVar11 == 6) {
      iVar2 = (**(code **)(*(int *)group + 0x8c))(group,pBStack_2c,pBStack_30,pBStack_38,ctx);
      if (iVar2 == 0) goto LAB_00205096;
      if (pBStack_2c->top < 1) {
        uVar11 = 0;
      }
      else {
        uVar11 = *pBStack_2c->d & 1;
      }
      if (uVar11 != (uVar8 & 1)) {
        iVar2 = 0x17d;
        goto LAB_0020508a;
      }
    }
    iVar2 = EC_POINT_set_affine_coordinates_GF2m(group,p,pBStack_38,pBStack_30,ctx);
    uVar8 = (uint)(iVar2 != 0);
  }
  BN_CTX_end(ctx);
  if (pBVar10 == (BN_CTX *)0x0) {
    return uVar8;
  }
LAB_002050a4:
  BN_CTX_free(pBVar10);
  return uVar8;
}
