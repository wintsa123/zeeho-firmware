// 功能：实现 EC_POINT_point2oct：处理相关业务逻辑；调用 ERR_put_error、EC_POINT_is_at_infinity、EC_GROUP_get_degree、BN_CTX_new、BN_CTX_start，使用字符串 "ec_oct.c"，并访问全局量 LAB_001c8f96，根据条件分支处理。
// 名称：EC_POINT_point2oct
// 地址：0x1c8f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t EC_POINT_point2oct(EC_GROUP *group,EC_POINT *p,point_conversion_form_t form,uchar *buf,
                         size_t len,BN_CTX *ctx)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  uchar *puVar6;
  uchar uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  BN_CTX *pBVar12;
  BIGNUM *pBStack_30;
  BIGNUM *pBStack_2c;

  piVar8 = *(int **)group;
  if ((code *)piVar8[0x14] == (code *)0x0) {
    if (-1 < *piVar8 << 0x1f) {
      ERR_put_error(0x10,0x7b,0x42,"ec_oct.c",0x8d);
      return 0;
    }
    if (piVar8 != *(int **)p) goto LAB_001c8f96;
  }
  else {
    if (piVar8 != *(int **)p) {
LAB_001c8f96:
      ERR_put_error(0x10,0x7b,0x65,"ec_oct.c",0x91);
      return 0;
    }
    if (-1 < *piVar8 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x001c8f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      sVar1 = (*(code *)piVar8[0x14])();
      return sVar1;
    }
  }
  uVar7 = (uchar)form;
  if (piVar8[1] != 0x196) {
    if ((form & ~POINT_CONVERSION_UNCOMPRESSED) != POINT_CONVERSION_COMPRESSED &&
        form != POINT_CONVERSION_UNCOMPRESSED) {
      ERR_put_error(0x10,0xa1,0x68,"ec2_oct.c",0xba);
      return 0;
    }
    iVar2 = EC_POINT_is_at_infinity(group,p);
    if (iVar2 != 0) {
      if (buf == (uchar *)0x0) {
        return 1;
      }
      if (len != 0) {
        *buf = '\0';
        return 1;
      }
      iVar2 = 0xc2;
LAB_00204e26:
      ERR_put_error(0x10,0xa1,100,"ec2_oct.c",iVar2);
      return 0;
    }
    iVar3 = EC_GROUP_get_degree(group);
    iVar2 = iVar3 + 7;
    if (iVar3 + 7 < 0) {
      iVar2 = iVar3 + 0xe;
    }
    uVar10 = iVar2 >> 3;
    uVar9 = uVar10;
    if (form != POINT_CONVERSION_COMPRESSED) {
      uVar9 = uVar10 * 2;
    }
    uVar9 = uVar9 + 1;
    if (buf == (uchar *)0x0) {
      return uVar9;
    }
    if (len < uVar9) {
      iVar2 = 0xd3;
      goto LAB_00204e26;
    }
    if (ctx == (BN_CTX *)0x0) {
      pBVar12 = BN_CTX_new();
      if (pBVar12 == (BN_CTX *)0x0) {
        return 0;
      }
      BN_CTX_start(pBVar12);
      pBVar4 = BN_CTX_get(pBVar12);
      pBStack_30 = BN_CTX_get(pBVar12);
      pBStack_2c = BN_CTX_get(pBVar12);
      if (pBStack_2c == (BIGNUM *)0x0) {
        BN_CTX_end(pBVar12);
        goto LAB_00204df4;
      }
      ctx = pBVar12;
    }
    else {
      BN_CTX_start(ctx);
      pBVar4 = BN_CTX_get(ctx);
      pBStack_30 = BN_CTX_get(ctx);
      pBStack_2c = BN_CTX_get(ctx);
      if (pBStack_2c == (BIGNUM *)0x0) {
        BN_CTX_end(ctx);
        return 0;
      }
      pBVar12 = (BN_CTX *)0x0;
    }
    iVar2 = EC_POINT_get_affine_coordinates_GF2m(group,p,pBVar4,pBStack_30,ctx);
    if (iVar2 != 0) {
      *buf = uVar7;
      if ((form != POINT_CONVERSION_UNCOMPRESSED) && (pBVar4->top != 0)) {
        iVar2 = (**(code **)(*(int *)group + 0x8c))(group,pBStack_2c,pBStack_30,pBVar4,ctx);
        if (iVar2 == 0) goto LAB_00204de8;
        if ((0 < pBStack_2c->top) && ((int)(*pBStack_2c->d << 0x1f) < 0)) {
          *buf = *buf + '\x01';
        }
      }
      iVar3 = BN_num_bits(pBVar4);
      iVar2 = iVar3 + 0xe;
      if (-1 < iVar3 + 7) {
        iVar2 = iVar3 + 7;
      }
      sVar1 = uVar10 - (iVar2 >> 3);
      if (uVar10 < (uint)(iVar2 >> 3)) {
        iVar2 = 0xf4;
      }
      else {
        if (sVar1 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = sVar1 + 1;
          memset(buf + 1,0,sVar1);
        }
        iVar3 = BN_bn2bin(pBVar4,buf + iVar2);
        uVar11 = uVar10 + 1;
        uVar5 = iVar3 + iVar2;
        if (uVar11 == uVar5) {
          if ((form & ~POINT_CONVERSION_COMPRESSED) == POINT_CONVERSION_UNCOMPRESSED) {
            iVar3 = BN_num_bits(pBStack_30);
            iVar2 = iVar3 + 0xe;
            if (-1 < iVar3 + 7) {
              iVar2 = iVar3 + 7;
            }
            sVar1 = uVar10 - (iVar2 >> 3);
            if (uVar10 < (uint)(iVar2 >> 3)) {
              iVar2 = 0x106;
              goto LAB_00204ddc;
            }
            if (sVar1 != 0) {
              puVar6 = buf + uVar11;
              uVar11 = uVar11 + sVar1;
              memset(puVar6,0,sVar1);
            }
            iVar2 = BN_bn2bin(pBStack_30,buf + uVar11);
            uVar5 = iVar2 + uVar11;
          }
          if (uVar5 == uVar9) {
            BN_CTX_end(ctx);
            if (pBVar12 != (BN_CTX *)0x0) {
              BN_CTX_free(pBVar12);
            }
            return uVar9;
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
    BN_CTX_end(ctx);
    if (pBVar12 == (BN_CTX *)0x0) {
      return 0;
    }
LAB_00204df4:
    BN_CTX_free(pBVar12);
    return 0;
  }
  if ((form - POINT_CONVERSION_COMPRESSED & 0xfffffffd) == 0) {
    iVar2 = EC_POINT_is_at_infinity(group,p);
    if (iVar2 != 0) goto LAB_002045fc;
    iVar3 = BN_num_bits((BIGNUM *)(group + 0x48));
    iVar2 = iVar3 + 7;
    if (iVar3 + 7 < 0) {
      iVar2 = iVar3 + 0xe;
    }
    uVar10 = iVar2 >> 3;
    uVar9 = uVar10;
    if (form != POINT_CONVERSION_COMPRESSED) goto LAB_0020472e;
  }
  else {
    if (form != POINT_CONVERSION_HYBRID) {
      ERR_put_error(0x10,0x68,0x68,"ecp_oct.c",0xdf);
      return 0;
    }
    iVar2 = EC_POINT_is_at_infinity(group,p);
    if (iVar2 != 0) {
LAB_002045fc:
      if (buf == (uchar *)0x0) {
        return 1;
      }
      if (len != 0) {
        *buf = '\0';
        return 1;
      }
      iVar2 = 0xe7;
      goto LAB_0020473a;
    }
    iVar3 = BN_num_bits((BIGNUM *)(group + 0x48));
    iVar2 = iVar3 + 7;
    if (iVar3 + 7 < 0) {
      iVar2 = iVar3 + 0xe;
    }
    uVar10 = iVar2 >> 3;
LAB_0020472e:
    uVar9 = uVar10 * 2;
  }
  uVar9 = uVar9 + 1;
  if (buf == (uchar *)0x0) {
    return uVar9;
  }
  if (len < uVar9) {
    iVar2 = 0xf8;
LAB_0020473a:
    ERR_put_error(0x10,0x68,100,"ecp_oct.c",iVar2);
    return 0;
  }
  if (ctx == (BN_CTX *)0x0) {
    pBVar12 = BN_CTX_new();
    if (pBVar12 == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(pBVar12);
    pBStack_2c = BN_CTX_get(pBVar12);
    pBVar4 = BN_CTX_get(pBVar12);
    if ((pBVar4 == (BIGNUM *)0x0) ||
       (iVar2 = EC_POINT_get_affine_coordinates_GFp(group,p,pBStack_2c,pBVar4,pBVar12), iVar2 == 0))
    {
      BN_CTX_end(pBVar12);
      goto LAB_0020470a;
    }
    ctx = pBVar12;
  }
  else {
    BN_CTX_start(ctx);
    pBStack_2c = BN_CTX_get(ctx);
    pBVar4 = BN_CTX_get(ctx);
    if (pBVar4 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return 0;
    }
    iVar2 = EC_POINT_get_affine_coordinates_GFp(group,p,pBStack_2c,pBVar4,ctx);
    if (iVar2 == 0) {
      BN_CTX_end(ctx);
      return 0;
    }
    pBVar12 = (BN_CTX *)0x0;
  }
  if ((((form & ~POINT_CONVERSION_UNCOMPRESSED) == POINT_CONVERSION_COMPRESSED) && (0 < pBVar4->top)
      ) && ((int)(*pBVar4->d << 0x1f) < 0)) {
    uVar7 = uVar7 + '\x01';
  }
  *buf = uVar7;
  iVar3 = BN_num_bits(pBStack_2c);
  iVar2 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar2 = iVar3 + 7;
  }
  sVar1 = uVar10 - (iVar2 >> 3);
  if (uVar10 < (uint)(iVar2 >> 3)) {
    iVar2 = 0x116;
  }
  else {
    if (sVar1 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = sVar1 + 1;
      memset(buf + 1,0,sVar1);
    }
    iVar3 = BN_bn2bin(pBStack_2c,buf + iVar2);
    uVar11 = uVar10 + 1;
    uVar5 = iVar3 + iVar2;
    if (uVar11 == uVar5) {
      if ((form & ~POINT_CONVERSION_COMPRESSED) == POINT_CONVERSION_UNCOMPRESSED) {
        iVar3 = BN_num_bits(pBVar4);
        iVar2 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar2 = iVar3 + 7;
        }
        sVar1 = uVar10 - (iVar2 >> 3);
        if (uVar10 < (uint)(iVar2 >> 3)) {
          iVar2 = 0x128;
          goto LAB_002046f2;
        }
        if (sVar1 != 0) {
          puVar6 = buf + uVar11;
          uVar11 = uVar11 + sVar1;
          memset(puVar6,0,sVar1);
        }
        iVar2 = BN_bn2bin(pBVar4,buf + uVar11);
        uVar5 = iVar2 + uVar11;
      }
      if (uVar5 == uVar9) {
        BN_CTX_end(ctx);
        if (pBVar12 == (BN_CTX *)0x0) {
          return uVar9;
        }
        BN_CTX_free(pBVar12);
        return uVar9;
      }
      iVar2 = 0x134;
    }
    else {
      iVar2 = 0x120;
    }
  }
LAB_002046f2:
  ERR_put_error(0x10,0x68,0x44,"ecp_oct.c",iVar2);
  BN_CTX_end(ctx);
  if (pBVar12 == (BN_CTX *)0x0) {
    return 0;
  }
LAB_0020470a:
  BN_CTX_free(pBVar12);
  return 0;
}
