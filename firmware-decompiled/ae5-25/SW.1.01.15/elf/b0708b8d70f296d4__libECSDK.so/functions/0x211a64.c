// 功能：实现 X509_CERT_AUX_print：输出日志或调试信息；调用 BIO_printf、sk_num、BIO_puts、sk_value、OBJ_obj2txt，使用字符串 "%*sNo Trusted Uses. "，根据条件分支处理，包含循环遍历。
// 名称：X509_CERT_AUX_print
// 地址：0x211a64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CERT_AUX_print(BIO *bp,X509_CERT_AUX *x,int indent)

{
  byte *pbVar1;
  bool bVar2;
  ASN1_OBJECT *pAVar3;
  int iVar4;
  ASN1_OCTET_STRING *pAVar5;
  char *param2;
  int iVar6;
  char acStack_70 [80];

  if (x == (X509_CERT_AUX *)0x0) {
    return 1;
  }
  if (x->trust == (stack_st_ASN1_OBJECT *)0x0) {
    BIO_printf(bp,"%*sNo Trusted Uses.\n",indent,"");
  }
  else {
    bVar2 = true;
    BIO_printf(bp,"%*sTrusted Uses:\n%*s",indent,"",indent + 2,"");
    for (iVar6 = 0; iVar4 = sk_num(&x->trust->stack), iVar6 < iVar4; iVar6 = iVar6 + 1) {
      if (!bVar2) {
        BIO_puts(bp,", ");
      }
      bVar2 = false;
      pAVar3 = sk_value(&x->trust->stack,iVar6);
      OBJ_obj2txt(acStack_70,0x50,pAVar3,0);
      BIO_puts(bp,acStack_70);
    }
    BIO_puts(bp,"\n");
  }
  if (x->reject == (stack_st_ASN1_OBJECT *)0x0) {
    BIO_printf(bp,"%*sNo Rejected Uses.\n",indent,"");
  }
  else {
    bVar2 = true;
    BIO_printf(bp,"%*sRejected Uses:\n%*s",indent,"",indent + 2,"");
    for (iVar6 = 0; iVar4 = sk_num(&x->reject->stack), iVar6 < iVar4; iVar6 = iVar6 + 1) {
      if (!bVar2) {
        BIO_puts(bp,", ");
      }
      bVar2 = false;
      pAVar3 = sk_value(&x->reject->stack,iVar6);
      OBJ_obj2txt(acStack_70,0x50,pAVar3,0);
      BIO_puts(bp,acStack_70);
    }
    BIO_puts(bp,"\n");
  }
  if (x->alias != (ASN1_UTF8STRING *)0x0) {
    BIO_printf(bp,"%*sAlias: %s\n",indent,"",(char *)x->alias->data);
  }
  if (x->keyid != (ASN1_OCTET_STRING *)0x0) {
    BIO_printf(bp,"%*sKey Id: ",indent,"");
    pAVar5 = x->keyid;
    if (0 < pAVar5->length) {
      param2 = "";
      iVar6 = 0;
      do {
        pbVar1 = pAVar5->data + iVar6;
        iVar6 = iVar6 + 1;
        BIO_printf(bp,"%s%02X",param2,(uint)*pbVar1);
        pAVar5 = x->keyid;
        param2 = ":";
      } while (iVar6 < pAVar5->length);
    }
    BIO_write(bp,"\n",1);
  }
  return 1;
}
