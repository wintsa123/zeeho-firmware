// 功能：功能未能确认；可见对 X509_CRL_get_ext_by_NID、X509_CRL_get_ext 的调用。
// 名称：FUN_0015d594
// 地址：0x15d594
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0015d594(X509_CRL *param_1,X509_CRL *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  X509_EXTENSION *pXVar3;
  ASN1_OCTET_STRING *a;
  ASN1_OCTET_STRING *b;

  iVar1 = X509_CRL_get_ext_by_NID(param_1,param_3,-1);
  if (iVar1 < 0) {
    iVar1 = X509_CRL_get_ext_by_NID(param_2,param_3,-1);
    if (iVar1 < 0) {
      return true;
    }
    a = (ASN1_STRING *)0x0;
  }
  else {
    iVar2 = X509_CRL_get_ext_by_NID(param_1,param_3,iVar1);
    if (iVar2 != -1) {
      return false;
    }
    pXVar3 = X509_CRL_get_ext(param_1,iVar1);
    a = X509_EXTENSION_get_data(pXVar3);
    iVar1 = X509_CRL_get_ext_by_NID(param_2,param_3,-1);
    if (iVar1 < 0) {
      if (a == (ASN1_OCTET_STRING *)0x0) {
        return true;
      }
      return false;
    }
  }
  iVar2 = X509_CRL_get_ext_by_NID(param_2,param_3,iVar1);
  if (iVar2 == -1) {
    pXVar3 = X509_CRL_get_ext(param_2,iVar1);
    b = X509_EXTENSION_get_data(pXVar3);
    if (b == (ASN1_OCTET_STRING *)0x0 && a == (ASN1_STRING *)0x0) {
      return true;
    }
    if (a != (ASN1_STRING *)0x0 && b != (ASN1_OCTET_STRING *)0x0) {
      iVar1 = ASN1_OCTET_STRING_cmp(a,b);
      return iVar1 == 0;
    }
  }
  return false;
}
