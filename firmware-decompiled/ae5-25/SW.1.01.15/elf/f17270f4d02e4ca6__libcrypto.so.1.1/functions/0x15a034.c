// 功能：实现 X509_aux_print：输出日志或调试信息；调用 X509_trusted、X509_get0_trust_objects、X509_get0_reject_objects、BIO_printf、OPENSSL_sk_num，使用字符串 "%*sNo Trusted Uses. "，根据条件分支处理，包含循环遍历。
// 名称：X509_aux_print
// 地址：0x15a034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_aux_print(BIO *param_1,X509 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ASN1_OBJECT *pAVar4;
  int iVar5;
  uchar *puVar6;
  char *param2;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int local_7c;
  char acStack_78 [84];

  iVar2 = X509_trusted(param_2);
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = X509_get0_trust_objects(param_2);
  iVar3 = X509_get0_reject_objects(param_2);
  if (iVar2 == 0) {
    BIO_printf(param_1,"%*sNo Trusted Uses.\n",param_3,"");
  }
  else {
    BIO_printf(param_1,"%*sTrusted Uses:\n%*s",param_3,"",param_3 + 2,"");
    bVar1 = true;
    for (iVar7 = 0; iVar5 = OPENSSL_sk_num(iVar2), iVar7 < iVar5; iVar7 = iVar7 + 1) {
      if (!bVar1) {
        BIO_puts(param_1,", ");
      }
      pAVar4 = (ASN1_OBJECT *)OPENSSL_sk_value(iVar2,iVar7);
      bVar1 = false;
      OBJ_obj2txt(acStack_78,0x50,pAVar4,0);
      BIO_puts(param_1,acStack_78);
    }
    BIO_puts(param_1,"\n");
  }
  if (iVar3 == 0) {
    BIO_printf(param_1,"%*sNo Rejected Uses.\n",param_3,"");
  }
  else {
    BIO_printf(param_1,"%*sRejected Uses:\n%*s",param_3,"",param_3 + 2,"");
    bVar1 = true;
    for (iVar2 = 0; iVar7 = OPENSSL_sk_num(iVar3), iVar2 < iVar7; iVar2 = iVar2 + 1) {
      if (!bVar1) {
        BIO_puts(param_1,", ");
      }
      pAVar4 = (ASN1_OBJECT *)OPENSSL_sk_value(iVar3,iVar2);
      bVar1 = false;
      OBJ_obj2txt(acStack_78,0x50,pAVar4,0);
      BIO_puts(param_1,acStack_78);
    }
    BIO_puts(param_1,"\n");
  }
  puVar6 = X509_alias_get0(param_2,(int *)0x0);
  if (puVar6 != (uchar *)0x0) {
    BIO_printf(param_1,"%*sAlias: %s\n",param_3,"",(char *)puVar6);
  }
  puVar6 = X509_keyid_get0(param_2,&local_7c);
  if (puVar6 == (uchar *)0x0) {
    return 1;
  }
  BIO_printf(param_1,"%*sKey Id: ",param_3,"");
  if (0 < local_7c) {
    param2 = "";
    pbVar9 = puVar6 + -1;
    do {
      BIO_printf(param_1,"%s%02X",param2,(uint)pbVar9[1]);
      pbVar8 = pbVar9 + (2 - (int)puVar6);
      param2 = ":";
      pbVar9 = pbVar9 + 1;
    } while ((int)pbVar8 < local_7c);
  }
  BIO_write(param_1,"\n",1);
  return 1;
}
