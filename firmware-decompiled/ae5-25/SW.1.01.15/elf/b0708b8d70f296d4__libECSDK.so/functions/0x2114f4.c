// 功能：实现 X509_print_ex：输出日志或调试信息；调用 BIO_write、ASN1_INTEGER_get、BIO_printf、lu、X509_get_serialNumber，使用字符串 "Certificate: "，根据条件分支处理，包含循环遍历。
// 名称：X509_print_ex
// 地址：0x2114f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int X509_print_ex(BIO *bp,X509 *x,ulong nmflag,ulong cflag)

{
  byte *pbVar1;
  int iVar2;
  ASN1_INTEGER *a;
  int iVar3;
  X509_NAME *pXVar4;
  ulong uVar5;
  EVP_PKEY *pkey;
  char *pcVar6;
  X509_CINF *pXVar7;
  uchar param2;
  int local_38;

  if ((nmflag & 0xf0000) == 0x40000) {
    param2 = '\n';
    local_38 = 0xc;
    pXVar7 = x->cert_info;
  }
  else {
    param2 = ' ';
    if (nmflag == 0) {
      local_38 = 0x10;
    }
    else {
      local_38 = 0;
    }
    pXVar7 = x->cert_info;
  }
  if (-1 < (int)(cflag << 0x1f)) {
    iVar2 = BIO_write(bp,"Certificate:\n",0xd);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = BIO_write(bp,"    Data:\n",10);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if (-1 < (int)(cflag << 0x1e)) {
    uVar5 = ASN1_INTEGER_get(x->cert_info->version);
    iVar2 = BIO_printf(bp,"%8sVersion: %lu (0x%lx)\n","",uVar5 + 1,uVar5);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if (-1 < (int)(cflag << 0x1d)) {
    iVar2 = BIO_write(bp,"        Serial Number:",0x16);
    if (iVar2 < 1) {
      return 0;
    }
    a = X509_get_serialNumber(x);
    if ((a->length < 4) || ((a->length == 4 && (-1 < (char)*a->data)))) {
      uVar5 = ASN1_INTEGER_get(a);
      if (a->type == 0x102) {
        uVar5 = -uVar5;
        pcVar6 = "-";
      }
      else {
        pcVar6 = "";
      }
      iVar2 = BIO_printf(bp," %s%lu (%s0x%lx)\n",pcVar6,uVar5,pcVar6,uVar5);
      if (iVar2 < 1) {
        return 0;
      }
    }
    else {
      if (a->type == 0x102) {
        pcVar6 = " (Negative)";
      }
      else {
        pcVar6 = "";
      }
      iVar2 = BIO_printf(bp,"\n%12s%s","",pcVar6);
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = 0;
      while (iVar2 < a->length) {
        pbVar1 = a->data + iVar2;
        iVar2 = iVar2 + 1;
        if (iVar2 == a->length) {
          iVar3 = BIO_printf(bp,"%02x%c",(uint)*pbVar1,'\n');
          if (iVar3 < 1) {
            return 0;
          }
        }
        else {
          iVar3 = BIO_printf(bp,"%02x%c",(uint)*pbVar1,':');
          if (iVar3 < 1) {
            return 0;
          }
        }
      }
    }
  }
  if (((cflag & 8) == 0) &&
     (iVar2 = X509_signature_print(bp,*(X509_ALGOR **)((int)pXVar7 + 8),(ASN1_STRING *)0x0),
     iVar2 < 1)) {
    return 0;
  }
  if (-1 < (int)(cflag << 0x1b)) {
    iVar2 = BIO_printf(bp,"        Issuer:%c",param2);
    if (iVar2 < 1) {
      return 0;
    }
    pXVar4 = X509_get_issuer_name(x);
    iVar2 = X509_NAME_print_ex(bp,pXVar4,local_38,nmflag);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = BIO_write(bp,"\n",1);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if (-1 < (int)(cflag << 0x1a)) {
    iVar2 = BIO_write(bp,"        Validity\n",0x11);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = BIO_write(bp,"            Not Before: ",0x18);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = ASN1_TIME_print(bp,x->cert_info->validity->notBefore);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = BIO_write(bp,"\n            Not After : ",0x19);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = ASN1_TIME_print(bp,x->cert_info->validity->notAfter);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = BIO_write(bp,"\n",1);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if (-1 < (int)(cflag << 0x19)) {
    iVar2 = BIO_printf(bp,"        Subject:%c",param2);
    if (iVar2 < 1) {
      return 0;
    }
    pXVar4 = X509_get_subject_name(x);
    iVar2 = X509_NAME_print_ex(bp,pXVar4,local_38,nmflag);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = BIO_write(bp,"\n",1);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if ((cflag & 0x80) == 0) {
    iVar2 = BIO_write(bp,"        Subject Public Key Info:\n",0x21);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = BIO_printf(bp,"%12sPublic Key Algorithm: ","");
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = i2a_ASN1_OBJECT(bp,(*(X509_PUBKEY **)((int)pXVar7 + 0x18))->algor->algorithm);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = BIO_puts(bp,"\n");
    if (iVar2 < 1) {
      return 0;
    }
    pkey = X509_get_pubkey(x);
    if (pkey == (EVP_PKEY *)0x0) {
      BIO_printf(bp,"%12sUnable to load Public Key\n","");
      ERR_print_errors(bp);
    }
    else {
      EVP_PKEY_print_public(bp,pkey,0x10,(ASN1_PCTX *)0x0);
      EVP_PKEY_free(pkey);
    }
  }
  if (((int)(cflag << 0x13) < 0) ||
     (((*(ASN1_BIT_STRING **)((int)pXVar7 + 0x1c) == (ASN1_BIT_STRING *)0x0 ||
       ((iVar2 = BIO_printf(bp,"%8sIssuer Unique ID: ",""), 0 < iVar2 &&
        (iVar2 = X509_signature_dump(bp,*(ASN1_BIT_STRING **)((int)pXVar7 + 0x1c),0xc), iVar2 != 0))
       )) && ((*(ASN1_BIT_STRING **)((int)pXVar7 + 0x20) == (ASN1_BIT_STRING *)0x0 ||
              ((iVar2 = BIO_printf(bp,"%8sSubject Unique ID: ",""), 0 < iVar2 &&
               (iVar2 = X509_signature_dump(bp,*(ASN1_BIT_STRING **)((int)pXVar7 + 0x20),0xc),
               iVar2 != 0)))))))) {
    if (-1 < (int)(cflag << 0x17)) {
      X509V3_extensions_print
                (bp,"X509v3 extensions",*(stack_st_X509_EXTENSION **)((int)pXVar7 + 0x24),cflag,8);
    }
    if (((int)(cflag << 0x16) < 0) ||
       (iVar2 = X509_signature_print(bp,x->sig_alg,x->signature), 0 < iVar2)) {
      if ((cflag & 0x400) == 0) {
        iVar2 = X509_CERT_AUX_print(bp,*(X509_CERT_AUX **)(x->sha1_hash + 0xc),0);
        return (uint)(iVar2 != 0);
      }
      return 1;
    }
  }
  return 0;
}
