// 功能：实现 ECPKParameters_print：输出日志或调试信息；调用 ERR_put_error、BN_CTX_new、EC_GROUP_get_asn1_flag、BIO_indent、EC_GROUP_get_curve_name，使用字符串 "eck_prn.c"，并访问全局量 LAB_00203d46，根据条件分支处理。
// 名称：ECPKParameters_print
// 地址：0x203d0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECPKParameters_print(BIO *bp,EC_GROUP *x,int off)

{
  byte *pbVar1;
  BN_CTX *ctx;
  int iVar2;
  EC_METHOD *meth;
  BIGNUM *p;
  BIGNUM *a;
  BIGNUM *b;
  BIGNUM *order;
  EC_POINT *pEVar3;
  char *pcVar4;
  point_conversion_form_t form;
  BIGNUM *a_00;
  uchar *puVar5;
  void *data;
  int extraout_r1;
  int iVar6;
  BIGNUM *cofactor;
  size_t sVar7;
  BIGNUM *buf;
  int iVar8;
  uint uVar9;
  int iVar10;
  size_t local_d4;
  char *local_c8;
  size_t local_c4;
  char *local_bc;
  undefined1 local_b0;
  undefined1 auStack_af [139];

  if (x == (EC_GROUP *)0x0) {
    iVar2 = 0x43;
    ctx = (BN_CTX *)0x0;
LAB_00203d46:
    cofactor = (BIGNUM *)0x0;
    buf = (BIGNUM *)0x0;
    iVar10 = 0;
    ERR_put_error(0x10,0x95,iVar2,"eck_prn.c",0x141);
  }
  else {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
LAB_00203d44:
      iVar2 = 0x41;
      goto LAB_00203d46;
    }
    iVar2 = EC_GROUP_get_asn1_flag(x);
    if (iVar2 != 0) {
      iVar2 = BIO_indent(bp,off,0x80);
      if ((iVar2 != 0) && (iVar2 = EC_GROUP_get_curve_name(x), iVar2 != 0)) {
        pcVar4 = OBJ_nid2sn(iVar2);
        iVar10 = BIO_printf(bp,"ASN1 OID: %s",pcVar4);
        if (((0 < iVar10) && (iVar10 = BIO_printf(bp,"\n"), 0 < iVar10)) &&
           ((pcVar4 = (char *)EC_curve_nid2nist(iVar2), pcVar4 == (char *)0x0 ||
            ((iVar2 = BIO_indent(bp,off,0x80), iVar2 != 0 &&
             (iVar2 = BIO_printf(bp,"NIST CURVE: %s\n",pcVar4), 0 < iVar2)))))) {
          iVar10 = 1;
          buf = (BIGNUM *)0x0;
          goto LAB_00203d68;
        }
      }
      iVar2 = 0x20;
      goto LAB_00203d46;
    }
    meth = EC_GROUP_method_of(x);
    iVar2 = EC_METHOD_get_field_type(meth);
    p = BN_new();
    if (p == (BIGNUM *)0x0) goto LAB_00203d44;
    a = BN_new();
    if (a == (BIGNUM *)0x0) {
      iVar2 = 0x41;
      cofactor = (BIGNUM *)0x0;
      buf = (BIGNUM *)0x0;
      b = (BIGNUM *)0x0;
      a_00 = (BIGNUM *)0x0;
      order = (BIGNUM *)0x0;
LAB_00203e06:
      ERR_put_error(0x10,0x95,iVar2,"eck_prn.c",0x141);
      iVar10 = 0;
    }
    else {
      b = BN_new();
      if (b == (BIGNUM *)0x0) {
        iVar2 = 0x41;
        cofactor = (BIGNUM *)0x0;
        buf = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        order = (BIGNUM *)0x0;
        goto LAB_00203e06;
      }
      order = BN_new();
      if (order == (BIGNUM *)0x0) {
        iVar2 = 0x41;
        cofactor = (BIGNUM *)0x0;
        buf = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        goto LAB_00203e06;
      }
      cofactor = BN_new();
      if (cofactor == (BIGNUM *)0x0) {
        iVar2 = 0x41;
        buf = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        goto LAB_00203e06;
      }
      if (iVar2 != 0x197) {
        iVar10 = EC_GROUP_get_curve_GFp(x,p,a,b,ctx);
        if (iVar10 != 0) goto LAB_00203de6;
LAB_00203dfe:
        buf = (BIGNUM *)0x0;
LAB_00203e02:
        iVar2 = 0x10;
        a_00 = buf;
        goto LAB_00203e06;
      }
      iVar10 = EC_GROUP_get_curve_GF2m(x,p);
      if (iVar10 == 0) goto LAB_00203dfe;
LAB_00203de6:
      pEVar3 = EC_GROUP_get0_generator(x);
      buf = (BIGNUM *)0x0;
      if (pEVar3 == (EC_POINT *)0x0) goto LAB_00203e02;
      iVar10 = EC_GROUP_get_order(x,order,(BN_CTX *)0x0);
      if ((iVar10 == 0) || (iVar10 = EC_GROUP_get_cofactor(x,cofactor,(BN_CTX *)0x0), iVar10 == 0))
      goto LAB_00203dfe;
      form = EC_GROUP_get_point_conversion_form(x);
      a_00 = EC_POINT_point2bn(x,pEVar3,form,(BIGNUM *)0x0,ctx);
      buf = a_00;
      if (a_00 == (BIGNUM *)0x0) goto LAB_00203e02;
      iVar10 = BN_num_bits(p);
      iVar8 = iVar10 + 7;
      if (iVar8 < 0) {
        iVar8 = iVar10 + 0xe;
      }
      iVar10 = BN_num_bits(a);
      iVar6 = iVar10 + 7;
      if (iVar6 < 0) {
        iVar6 = iVar10 + 0xe;
      }
      uVar9 = iVar8 >> 3;
      if ((uint)(iVar8 >> 3) < (uint)(iVar6 >> 3)) {
        uVar9 = iVar6 >> 3;
      }
      iVar10 = BN_num_bits(b);
      iVar8 = iVar10 + 7;
      if (iVar8 < 0) {
        iVar8 = iVar10 + 0xe;
      }
      if (uVar9 < (uint)(iVar8 >> 3)) {
        uVar9 = iVar8 >> 3;
      }
      iVar10 = BN_num_bits(a_00);
      iVar8 = iVar10 + 7;
      if (iVar8 < 0) {
        iVar8 = iVar10 + 0xe;
      }
      if (uVar9 < (uint)(iVar8 >> 3)) {
        uVar9 = iVar8 >> 3;
      }
      iVar10 = BN_num_bits(order);
      iVar8 = iVar10 + 7;
      if (iVar8 < 0) {
        iVar8 = iVar10 + 0xe;
      }
      if (uVar9 < (uint)(iVar8 >> 3)) {
        uVar9 = iVar8 >> 3;
      }
      iVar10 = BN_num_bits(cofactor);
      iVar8 = iVar10 + 7;
      if (iVar8 < 0) {
        iVar8 = iVar10 + 0xe;
      }
      if (uVar9 < (uint)(iVar8 >> 3)) {
        uVar9 = iVar8 >> 3;
      }
      puVar5 = EC_GROUP_get0_seed(x);
      if (puVar5 == (uchar *)0x0) {
        local_c4 = 0;
      }
      else {
        local_c4 = EC_GROUP_get_seed_len(x);
      }
      buf = CRYPTO_malloc(uVar9 + 10,"eck_prn.c",0x101);
      if (buf == (BIGNUM *)0x0) {
        iVar2 = 0x41;
        goto LAB_00203e06;
      }
      iVar10 = BIO_indent(bp,off,0x80);
      if (iVar10 == 0) {
LAB_00203fd6:
        iVar2 = 0x20;
        goto LAB_00203e06;
      }
      pcVar4 = OBJ_nid2sn(iVar2);
      iVar10 = BIO_printf(bp,"Field Type: %s\n",pcVar4);
      if (iVar10 < 1) goto LAB_00203fd6;
      if (iVar2 == 0x197) {
        iVar2 = EC_GROUP_get_basis_type(x);
        if ((iVar2 != 0) && (iVar10 = BIO_indent(bp,off,0x80), iVar10 != 0)) {
          pcVar4 = OBJ_nid2sn(iVar2);
          iVar2 = BIO_printf(bp,"Basis Type: %s\n",pcVar4);
          if ((0 < iVar2) &&
             (iVar2 = ASN1_bn_print(bp,"Polynomial:",p,(uchar *)buf,off), iVar2 != 0))
          goto LAB_0020404a;
        }
        goto LAB_00203fd6;
      }
      iVar2 = ASN1_bn_print(bp,"Prime:",p,(uchar *)buf,off);
      if (iVar2 == 0) goto LAB_00203fd6;
LAB_0020404a:
      iVar2 = ASN1_bn_print(bp,"A:   ",a,(uchar *)buf,off);
      if ((iVar2 == 0) || (iVar2 = ASN1_bn_print(bp,"B:   ",b,(uchar *)buf,off), iVar2 == 0))
      goto LAB_00203fd6;
      if (form == POINT_CONVERSION_COMPRESSED) {
        iVar2 = ASN1_bn_print(bp,"Generator (compressed):",a_00,(uchar *)buf,off);
      }
      else if (form == POINT_CONVERSION_UNCOMPRESSED) {
        iVar2 = ASN1_bn_print(bp,"Generator (uncompressed):",a_00,(uchar *)buf,off);
      }
      else {
        iVar2 = ASN1_bn_print(bp,"Generator (hybrid):",a_00,(uchar *)buf,off);
      }
      if (((iVar2 == 0) || (iVar2 = ASN1_bn_print(bp,"Order: ",order,(uchar *)buf,off), iVar2 == 0))
         || (iVar2 = ASN1_bn_print(bp,"Cofactor: ",cofactor,(uchar *)buf,off), iVar2 == 0))
      goto LAB_00203fd6;
      if (puVar5 != (uchar *)0x0) {
        if (off < 1) {
          local_d4 = 0;
        }
        else {
          if (0x7f < off) {
            off = 0x80;
          }
          data = memset(&local_b0,0x20,off);
          iVar2 = BIO_write(bp,data,off);
          local_d4 = off;
          if (iVar2 < 1) goto LAB_00203fd6;
        }
        iVar2 = BIO_printf(bp,"%s","Seed:");
        if (0 < iVar2) {
          sVar7 = 0;
          local_c8 = "";
          local_bc = ":";
          do {
            if (local_c4 == sVar7) {
              iVar2 = BIO_write(bp,"\n",1);
              if (0 < iVar2) goto LAB_00204192;
              break;
            }
            __aeabi_uidivmod(sVar7,0xf);
            if (extraout_r1 == 0) {
              local_b0 = 10;
              memset(auStack_af,0x20,local_d4 + 4);
              iVar2 = BIO_write(bp,&local_b0,local_d4 + 5);
              if (iVar2 < 1) break;
            }
            pbVar1 = puVar5 + sVar7;
            sVar7 = sVar7 + 1;
            pcVar4 = local_c8;
            if (local_c4 != sVar7) {
              pcVar4 = local_bc;
            }
            iVar2 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,pcVar4);
          } while (0 < iVar2);
        }
        goto LAB_00203fd6;
      }
LAB_00204192:
      iVar10 = 1;
    }
    BN_free(p);
    if (a != (BIGNUM *)0x0) {
      BN_free(a);
    }
    if (b != (BIGNUM *)0x0) {
      BN_free(b);
    }
    if (a_00 != (BIGNUM *)0x0) {
      BN_free(a_00);
    }
    if (order != (BIGNUM *)0x0) {
      BN_free(order);
    }
  }
  if (cofactor != (BIGNUM *)0x0) {
    BN_free(cofactor);
  }
LAB_00203d68:
  if (ctx != (BN_CTX *)0x0) {
    BN_CTX_free(ctx);
  }
  if (buf != (BIGNUM *)0x0) {
    CRYPTO_free(buf);
  }
  return iVar10;
}
