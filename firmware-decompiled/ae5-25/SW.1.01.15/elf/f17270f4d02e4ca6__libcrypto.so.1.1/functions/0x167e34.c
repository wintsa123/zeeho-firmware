// 功能：功能未能确认；可见对 ERR_put_error、X509_REQ_get_subject_name 的调用。
// 名称：FUN_00167e34
// 地址：0x167e34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00167e34(int *param_1,undefined4 param_2,int param_3)

{
  X509_NAME *name;
  X509_NAME_ENTRY *pXVar1;
  ASN1_STRING *pAVar2;
  GENERAL_NAME *a;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
LAB_00167f4a:
    a = (GENERAL_NAME *)0x0;
    ERR_put_error(0x22,0x7a,0x7d,"crypto/x509v3/v3_alt.c",0x14d);
    pAVar2 = (ASN1_STRING *)0x0;
    goto LAB_00167f26;
  }
  if (*param_1 == 1) {
    return 1;
  }
  if ((X509 *)param_1[2] == (X509 *)0x0) {
    if (param_1[3] == 0) goto LAB_00167f4a;
    name = (X509_NAME *)X509_REQ_get_subject_name();
    if (param_3 != 0) goto LAB_00167eac;
LAB_00167e5a:
    iVar4 = -1;
    do {
      iVar4 = X509_NAME_get_index_by_NID(name,0x30,iVar4);
      if (iVar4 < 0) {
        return 1;
      }
      pXVar1 = X509_NAME_get_entry(name,iVar4);
      pAVar2 = X509_NAME_ENTRY_get_data(pXVar1);
      pAVar2 = ASN1_STRING_dup(pAVar2);
      if (pAVar2 == (ASN1_STRING *)0x0) goto LAB_00167f0c;
      a = GENERAL_NAME_new();
      if (a == (GENERAL_NAME *)0x0) goto LAB_00167f10;
      a->type = 1;
      (a->d).otherName = (OTHERNAME *)pAVar2;
      iVar3 = OPENSSL_sk_push(param_2,a);
    } while (iVar3 != 0);
  }
  else {
    name = X509_get_subject_name((X509 *)param_1[2]);
    if (param_3 == 0) goto LAB_00167e5a;
LAB_00167eac:
    iVar4 = -1;
    do {
      iVar3 = X509_NAME_get_index_by_NID(name,0x30,iVar4);
      iVar4 = iVar3 + -1;
      if (iVar3 < 0) {
        return 1;
      }
      pXVar1 = X509_NAME_get_entry(name,iVar3);
      pAVar2 = X509_NAME_ENTRY_get_data(pXVar1);
      pAVar2 = ASN1_STRING_dup(pAVar2);
      X509_NAME_delete_entry(name,iVar3);
      X509_NAME_ENTRY_free(pXVar1);
      if (pAVar2 == (ASN1_STRING *)0x0) goto LAB_00167f0c;
      a = GENERAL_NAME_new();
      if (a == (GENERAL_NAME *)0x0) goto LAB_00167f10;
      a->type = 1;
      (a->d).otherName = (OTHERNAME *)pAVar2;
      iVar3 = OPENSSL_sk_push(param_2,a);
    } while (iVar3 != 0);
  }
  pAVar2 = (ASN1_STRING *)0x0;
  ERR_put_error(0x22,0x7a,0x41,"crypto/x509v3/v3_alt.c",0x168);
LAB_00167f26:
  GENERAL_NAME_free(a);
  ASN1_IA5STRING_free(pAVar2);
  return 0;
LAB_00167f0c:
  pAVar2 = (ASN1_STRING *)0x0;
LAB_00167f10:
  a = (GENERAL_NAME *)0x0;
  ERR_put_error(0x22,0x7a,0x41,"crypto/x509v3/v3_alt.c",0x161);
  goto LAB_00167f26;
}
