// 功能：实现 ECPKParameters_print：输出日志或调试信息；调用 BN_CTX_new、EC_GROUP_get_asn1_flag、EC_GROUP_method_of、EC_METHOD_get_field_type、BN_new，使用字符串 "Field Type: %s "，并访问全局量 LAB_000cd6ce，根据条件分支处理。
// 名称：ECPKParameters_print
// 地址：0xcd678
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECPKParameters_print(BIO *bp,EC_GROUP *x,int off)

{
  byte *pbVar1;
  BIGNUM **ppBVar2;
  BN_CTX *c;
  int iVar3;
  EC_METHOD *meth;
  char *pcVar4;
  int iVar5;
  BIGNUM *pBVar6;
  void *data;
  BIGNUM *num;
  size_t sVar7;
  BIGNUM *num_00;
  BIGNUM *num_01;
  size_t sVar8;
  BIGNUM *local_cc;
  BIGNUM *local_c8;
  BIGNUM *local_c4;
  BIGNUM *local_c0;
  point_conversion_form_t local_bc;
  uchar *local_b8;
  size_t local_b4;
  undefined1 local_b0;
  undefined1 auStack_af [139];

  if (x == (EC_GROUP *)0x0) {
    iVar3 = 0x43;
    num = (BIGNUM *)0x0;
    pBVar6 = (BIGNUM *)0x0;
    c = (BN_CTX *)0x0;
    num_00 = (BIGNUM *)0x0;
    num_01 = (BIGNUM *)0x0;
  }
  else {
    c = BN_CTX_new();
    if (c == (BN_CTX *)0x0) {
      iVar3 = 0x41;
      num = (BIGNUM *)0x0;
      pBVar6 = (BIGNUM *)0x0;
      num_00 = (BIGNUM *)0x0;
      num_01 = (BIGNUM *)0x0;
    }
    else {
      iVar3 = EC_GROUP_get_asn1_flag(x);
      if (iVar3 == 0) {
        meth = EC_GROUP_method_of(x);
        local_cc = (BIGNUM *)EC_METHOD_get_field_type(meth);
        num = BN_new();
        if (num == (BIGNUM *)0x0) {
          iVar3 = 0x41;
          pBVar6 = (BIGNUM *)0x0;
          num_00 = (BIGNUM *)0x0;
          num_01 = (BIGNUM *)0x0;
        }
        else {
          num_00 = BN_new();
          if (num_00 == (BIGNUM *)0x0) {
            iVar3 = 0x41;
            pBVar6 = (BIGNUM *)0x0;
            num_01 = (BIGNUM *)0x0;
          }
          else {
            num_01 = BN_new();
            if (num_01 == (BIGNUM *)0x0) {
              iVar3 = 0x41;
              pBVar6 = (BIGNUM *)0x0;
            }
            else {
              iVar3 = EC_GROUP_get_curve(x,num,num_00,num_01,c);
              if ((iVar3 != 0) &&
                 (pBVar6 = (BIGNUM *)EC_GROUP_get0_generator(x), pBVar6 != (BIGNUM *)0x0)) {
                local_c4 = pBVar6;
                local_c8 = (BIGNUM *)EC_GROUP_get0_order(x);
                local_c0 = (BIGNUM *)EC_GROUP_get0_cofactor(x);
                if (local_c8 != (BIGNUM *)0x0) {
                  local_bc = EC_GROUP_get_point_conversion_form(x);
                  local_c4 = EC_POINT_point2bn(x,(EC_POINT *)local_c4,local_bc,(BIGNUM *)0x0,c);
                  if (local_c4 != (BIGNUM *)0x0) {
                    local_b8 = EC_GROUP_get0_seed(x);
                    if (local_b8 == (uchar *)0x0) {
                      local_b4 = 0;
                    }
                    else {
                      local_b4 = EC_GROUP_get_seed_len(x);
                    }
                    iVar3 = BIO_indent(bp,off,0x80);
                    if (iVar3 != 0) {
                      pcVar4 = OBJ_nid2sn((int)local_cc);
                      iVar3 = BIO_printf(bp,"Field Type: %s\n",pcVar4);
                      if (0 < iVar3) {
                        if (local_cc == (BIGNUM *)0x197) {
                          iVar3 = EC_GROUP_get_basis_type(x);
                          if ((iVar3 != 0) && (iVar5 = BIO_indent(bp,off,0x80), iVar5 != 0)) {
                            pcVar4 = OBJ_nid2sn(iVar3);
                            iVar3 = BIO_printf(bp,"Basis Type: %s\n",pcVar4);
                            if (0 < iVar3) {
                              iVar3 = ASN1_bn_print(bp,"Polynomial:",num,(uchar *)0x0,off);
                              goto joined_r0x000cda04;
                            }
                          }
                        }
                        else {
                          iVar3 = ASN1_bn_print(bp,"Prime:",num,(uchar *)0x0,off);
joined_r0x000cda04:
                          if (((iVar3 != 0) &&
                              (iVar3 = ASN1_bn_print(bp,"A:   ",num_00,(uchar *)0x0,off), iVar3 != 0
                              )) && (iVar3 = ASN1_bn_print(bp,"B:   ",num_01,(uchar *)0x0,off),
                                    iVar3 != 0)) {
                            if (local_bc == POINT_CONVERSION_COMPRESSED) {
                              iVar3 = ASN1_bn_print(bp,"Generator (compressed):",local_c4,
                                                    (uchar *)0x0,off);
                            }
                            else if (local_bc == POINT_CONVERSION_UNCOMPRESSED) {
                              iVar3 = ASN1_bn_print(bp,"Generator (uncompressed):",local_c4,
                                                    (uchar *)0x0,off);
                            }
                            else {
                              iVar3 = ASN1_bn_print(bp,"Generator (hybrid):",local_c4,(uchar *)0x0,
                                                    off);
                            }
                            if (((iVar3 != 0) &&
                                (iVar3 = ASN1_bn_print(bp,"Order: ",local_c8,(uchar *)0x0,off),
                                iVar3 != 0)) &&
                               ((local_c0 == (BIGNUM *)0x0 ||
                                (iVar3 = ASN1_bn_print(bp,"Cofactor: ",local_c0,(uchar *)0x0,off),
                                iVar3 != 0)))) {
                              if (local_b8 == (uchar *)0x0) {
                                iVar3 = 1;
                                pBVar6 = local_c4;
                                goto LAB_000cd6ce;
                              }
                              sVar8 = 0;
                              if (0 < off) {
                                if (0x7f < off) {
                                  off = 0x80;
                                }
                                data = memset(&local_b0,0x20,off);
                                iVar3 = BIO_write(bp,data,off);
                                sVar8 = off;
                                if (iVar3 < 1) goto LAB_000cd9d4;
                              }
                              iVar3 = BIO_printf(bp,"%s","Seed:");
                              if (0 < iVar3) {
                                sVar7 = 0;
                                local_cc = (BIGNUM *)&DAT_00197ee4;
                                local_c8 = (BIGNUM *)0x196590;
                                do {
                                  if (local_b4 == sVar7) {
                                    iVar3 = BIO_write(bp,"\n",1);
                                    if (0 < iVar3) {
                                      iVar3 = 1;
                                      pBVar6 = local_c4;
                                      goto LAB_000cd6ce;
                                    }
                                    break;
                                  }
                                  if (sVar7 * -0x11111111 < 0x11111112) {
                                    local_b0 = 10;
                                    memset(auStack_af,0x20,sVar8 + 4);
                                    iVar3 = BIO_write(bp,&local_b0,sVar8 + 5);
                                    if (iVar3 < 1) break;
                                  }
                                  pbVar1 = local_b8 + sVar7;
                                  sVar7 = sVar7 + 1;
                                  ppBVar2 = &local_cc;
                                  if (local_b4 != sVar7) {
                                    ppBVar2 = &local_c8;
                                  }
                                  iVar3 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,(char *)*ppBVar2);
                                } while (0 < iVar3);
                              }
                            }
                          }
                        }
                      }
                    }
LAB_000cd9d4:
                    iVar3 = 0x20;
                    pBVar6 = local_c4;
                    goto LAB_000cd6bc;
                  }
                }
              }
              iVar3 = 0x10;
              pBVar6 = (BIGNUM *)0x0;
            }
          }
        }
      }
      else {
        iVar3 = BIO_indent(bp,off,0x80);
        if ((iVar3 != 0) && (iVar3 = EC_GROUP_get_curve_name(x), iVar3 != 0)) {
          pcVar4 = OBJ_nid2sn(iVar3);
          iVar5 = BIO_printf(bp,"ASN1 OID: %s",pcVar4);
          if ((0 < iVar5) && (iVar5 = BIO_printf(bp,"\n"), 0 < iVar5)) {
            pcVar4 = (char *)EC_curve_nid2nist(iVar3);
            if (pcVar4 == (char *)0x0) {
              iVar3 = 1;
              num = (BIGNUM *)0x0;
              num_00 = (BIGNUM *)0x0;
              num_01 = (BIGNUM *)0x0;
              pBVar6 = (BIGNUM *)0x0;
              goto LAB_000cd6ce;
            }
            iVar3 = BIO_indent(bp,off,0x80);
            if (iVar3 != 0) {
              iVar3 = BIO_printf(bp,"NIST CURVE: %s\n",pcVar4);
              if (0 < iVar3) {
                iVar3 = 1;
                num_01 = (BIGNUM *)0x0;
                num_00 = (BIGNUM *)0x0;
                num = (BIGNUM *)0x0;
                pBVar6 = (BIGNUM *)0x0;
                goto LAB_000cd6ce;
              }
            }
          }
        }
        num = (BIGNUM *)0x0;
        iVar3 = 0x20;
        pBVar6 = num;
        num_00 = num;
        num_01 = num;
      }
    }
  }
LAB_000cd6bc:
  ERR_put_error(0x10,0x95,iVar3,"crypto/ec/eck_prn.c",0xd6);
  iVar3 = 0;
LAB_000cd6ce:
  BN_free(num);
  BN_free(num_00);
  BN_free(num_01);
  BN_free(pBVar6);
  BN_CTX_free(c);
  return iVar3;
}
