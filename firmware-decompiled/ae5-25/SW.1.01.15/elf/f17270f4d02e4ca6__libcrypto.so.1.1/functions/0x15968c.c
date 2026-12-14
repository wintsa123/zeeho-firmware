// 功能：实现 X509_CRL_print_ex：输出日志或调试信息；调用 BIO_printf、List、X509_CRL_get_version、ld、unknown，使用字符串 "Certificate Revocation List (CRL): "，根据条件分支处理，包含循环遍历。
// 名称：X509_CRL_print_ex
// 地址：0x15968c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_CRL_print_ex(BIO *param_1,undefined4 param_2,ulong param_3)

{
  uint param4;
  X509_NAME *nm;
  ASN1_TIME *pAVar1;
  int iVar2;
  stack_st_X509_EXTENSION *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ASN1_INTEGER *a;
  int iVar6;
  X509_ALGOR *local_28;
  ASN1_STRING *pAStack_24;

  BIO_printf(param_1,"Certificate Revocation List (CRL):\n");
  param4 = X509_CRL_get_version(param_2);
  if (param4 < 2) {
    BIO_printf(param_1,"%8sVersion %ld (0x%lx)\n","",param4 + 1,param4);
  }
  else {
    BIO_printf(param_1,"%8sVersion unknown (%ld)\n","",param4);
  }
  X509_CRL_get0_signature(param_2,&pAStack_24,&local_28);
  BIO_puts(param_1,"    ");
  X509_signature_print(param_1,local_28,(ASN1_STRING *)0x0);
  BIO_printf(param_1,"%8sIssuer: ","");
  nm = (X509_NAME *)X509_CRL_get_issuer(param_2);
  X509_NAME_print_ex(param_1,nm,0,param_3);
  BIO_puts(param_1,"\n");
  BIO_printf(param_1,"%8sLast Update: ","");
  pAVar1 = (ASN1_TIME *)X509_CRL_get0_lastUpdate(param_2);
  ASN1_TIME_print(param_1,pAVar1);
  BIO_printf(param_1,"\n%8sNext Update: ","");
  iVar2 = X509_CRL_get0_nextUpdate(param_2);
  if (iVar2 == 0) {
    BIO_printf(param_1,"NONE");
  }
  else {
    pAVar1 = (ASN1_TIME *)X509_CRL_get0_nextUpdate(param_2);
    ASN1_TIME_print(param_1,pAVar1);
  }
  BIO_printf(param_1,"\n");
  psVar3 = (stack_st_X509_EXTENSION *)X509_CRL_get0_extensions(param_2);
  X509V3_extensions_print(param_1,"CRL extensions",psVar3,0,8);
  uVar4 = X509_CRL_get_REVOKED(param_2);
  iVar2 = OPENSSL_sk_num();
  if (iVar2 < 1) {
    BIO_printf(param_1,"No Revoked Certificates.\n");
  }
  else {
    BIO_printf(param_1,"Revoked Certificates:\n");
  }
  iVar2 = 0;
  while( true ) {
    iVar6 = OPENSSL_sk_num(uVar4);
    if (iVar6 <= iVar2) break;
    uVar5 = OPENSSL_sk_value(uVar4,iVar2);
    BIO_printf(param_1,"    Serial Number: ");
    a = (ASN1_INTEGER *)X509_REVOKED_get0_serialNumber(uVar5);
    i2a_ASN1_INTEGER(param_1,a);
    BIO_printf(param_1,"\n        Revocation Date: ");
    pAVar1 = (ASN1_TIME *)X509_REVOKED_get0_revocationDate(uVar5);
    ASN1_TIME_print(param_1,pAVar1);
    BIO_printf(param_1,"\n");
    psVar3 = (stack_st_X509_EXTENSION *)X509_REVOKED_get0_extensions(uVar5);
    X509V3_extensions_print(param_1,"CRL entry extensions",psVar3,0,8);
    iVar2 = iVar2 + 1;
  }
  X509_signature_print(param_1,local_28,pAStack_24);
  return 1;
}
