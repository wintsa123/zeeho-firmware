// 功能：实现 DHparams_print：输出日志或调试信息；调用 ERR_put_error、BN_num_bits、CRYPTO_malloc、BIO_indent、BIO_printf，使用字符串 "dh_ameth.c"，并访问全局量 LAB_0020b43c，根据条件分支处理。
// 名称：DHparams_print
// 地址：0x20b354
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DHparams_print(BIO *bp,DH *x)

{
  byte *pbVar1;
  int iVar2;
  uchar *buf;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (x->p == (BIGNUM *)0x0) {
LAB_0020b43c:
    ERR_put_error(5,100,0x43,"dh_ameth.c",0x1ac);
    return 0;
  }
  iVar2 = BN_num_bits(x->p);
  iVar3 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar3 = iVar2 + 0xe;
  }
  uVar4 = iVar3 >> 3;
  if (uVar4 == 0) goto LAB_0020b43c;
  if (x->g != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(x->g);
    iVar3 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (x->q != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(x->q);
    iVar3 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (x->j != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(x->j);
    iVar3 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  if (x->counter != (BIGNUM *)0x0) {
    iVar2 = BN_num_bits(x->counter);
    iVar3 = iVar2 + 7;
    if (iVar2 + 7 < 0) {
      iVar3 = iVar2 + 0xe;
    }
    if (uVar4 < (uint)(iVar3 >> 3)) {
      uVar4 = iVar3 >> 3;
    }
  }
  buf = CRYPTO_malloc(uVar4 + 10,"dh_ameth.c",0x177);
  if (buf == (uchar *)0x0) {
    ERR_put_error(5,100,0x41,"dh_ameth.c",0x1ac);
    return 0;
  }
  BIO_indent(bp,4,0x80);
  iVar3 = BN_num_bits(x->p);
  iVar3 = BIO_printf(bp,"%s: (%d bit)\n","DH Parameters",iVar3);
  if ((((((0 < iVar3) && (iVar3 = ASN1_bn_print(bp,"private-key:",(BIGNUM *)0x0,buf,8), iVar3 != 0))
        && (iVar3 = ASN1_bn_print(bp,"public-key:",(BIGNUM *)0x0,buf,8), iVar3 != 0)) &&
       ((iVar3 = ASN1_bn_print(bp,"prime:",x->p,buf,8), iVar3 != 0 &&
        (iVar3 = ASN1_bn_print(bp,"generator:",x->g,buf,8), iVar3 != 0)))) &&
      ((x->q == (BIGNUM *)0x0 ||
       (iVar3 = ASN1_bn_print(bp,"subgroup order:",x->q,buf,8), iVar3 != 0)))) &&
     ((x->j == (BIGNUM *)0x0 ||
      (iVar3 = ASN1_bn_print(bp,"subgroup factor:",x->j,buf,8), iVar3 != 0)))) {
    if (x->seed == (uchar *)0x0) {
LAB_0020b598:
      if ((x->counter == (BIGNUM *)0x0) ||
         (iVar3 = ASN1_bn_print(bp,"counter:",x->counter,buf,8), iVar3 != 0)) {
        if (x->length != 0) {
          BIO_indent(bp,8,0x80);
          iVar3 = BIO_printf(bp,"recommended-private-length: %d bits\n",x->length);
          if (iVar3 < 1) goto LAB_0020b418;
        }
        iVar3 = 1;
        goto LAB_0020b42e;
      }
    }
    else {
      BIO_indent(bp,8,0x80);
      uVar4 = 0;
      BIO_puts(bp,"seed:");
      do {
        while( true ) {
          uVar5 = x->seedlen;
          if ((int)uVar5 <= (int)uVar4) {
            iVar3 = BIO_write(bp,"\n",1);
            if (iVar3 < 1) {
              return 0;
            }
            goto LAB_0020b598;
          }
          if (uVar4 == (uVar4 / 0xf) * 0xf) {
            iVar3 = BIO_puts(bp,"\n");
            if ((iVar3 < 1) || (iVar3 = BIO_indent(bp,0xc,0x80), iVar3 == 0)) goto LAB_0020b418;
            uVar5 = x->seedlen;
          }
          pbVar1 = x->seed + uVar4;
          uVar4 = uVar4 + 1;
          if (uVar4 == uVar5) break;
          iVar3 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,":");
          if (iVar3 < 1) goto LAB_0020b418;
        }
        iVar3 = BIO_printf(bp,"%02x%s",(uint)*pbVar1,"");
      } while (0 < iVar3);
    }
  }
LAB_0020b418:
  iVar3 = 0;
  ERR_put_error(5,100,7,"dh_ameth.c",0x1ac);
LAB_0020b42e:
  CRYPTO_free(buf);
  return iVar3;
}
