// 功能：实现 X509_alias_set1：设置、写入或发送数据；调用 X509_CERT_AUX_new、ASN1_UTF8STRING_new、ASN1_STRING_set、ASN1_UTF8STRING_free，根据条件分支处理，返回处理结果。
// 名称：X509_alias_set1
// 地址：0x163a54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_alias_set1(X509 *x,uchar *name,int len)

{
  ASN1_STRING *pAVar1;
  int iVar2;
  X509_CERT_AUX *pXVar3;

  if (name != (uchar *)0x0) {
    if (x == (X509 *)0x0) {
      return 0;
    }
    pXVar3 = (X509_CERT_AUX *)x[1].rfc3779_asid;
    if (pXVar3 == (X509_CERT_AUX *)0x0) {
      pXVar3 = X509_CERT_AUX_new();
      x[1].rfc3779_asid = (ASIdentifiers_st *)pXVar3;
      if (pXVar3 == (X509_CERT_AUX *)0x0) {
        return 0;
      }
    }
    pAVar1 = pXVar3->alias;
    if (pAVar1 == (ASN1_STRING *)0x0) {
      pAVar1 = ASN1_UTF8STRING_new();
      pXVar3->alias = pAVar1;
      if (pAVar1 == (ASN1_UTF8STRING *)0x0) {
        return 0;
      }
    }
    iVar2 = ASN1_STRING_set(pAVar1,name,len);
    return iVar2;
  }
  if (((x == (X509 *)0x0) || (x[1].rfc3779_asid == (ASIdentifiers_st *)0x0)) ||
     (pAVar1 = (ASN1_STRING *)x[1].rfc3779_asid[1].asnum, pAVar1 == (ASN1_STRING *)0x0)) {
    return 1;
  }
  ASN1_UTF8STRING_free(pAVar1);
  x[1].rfc3779_asid[1].asnum = (ASIdentifierChoice *)0x0;
  return 1;
}
