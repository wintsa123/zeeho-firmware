// 功能：实现 X509_check_akid：检查条件或比较数据并返回判断结果；调用 ASN1_OCTET_STRING_cmp、X509_get_serialNumber、ASN1_INTEGER_cmp、OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_check_akid
// 地址：0x16edc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_check_akid(X509 *issuer,AUTHORITY_KEYID *akid)

{
  int iVar1;
  ASN1_INTEGER *x;
  int *piVar2;
  int iVar3;
  X509_NAME *b;
  X509_NAME *a;
  GENERAL_NAMES *pGVar4;

  if (akid == (AUTHORITY_KEYID *)0x0) {
    return 0;
  }
  if (((akid->keyid != (ASN1_STRING *)0x0) &&
      ((ASN1_STRING *)issuer[1].ex_pathlen != (ASN1_STRING *)0x0)) &&
     (iVar1 = ASN1_OCTET_STRING_cmp(akid->keyid,(ASN1_STRING *)issuer[1].ex_pathlen), iVar1 != 0)) {
    return 0x1e;
  }
  if (akid->serial != (ASN1_INTEGER *)0x0) {
    x = X509_get_serialNumber(issuer);
    iVar1 = ASN1_INTEGER_cmp(x,akid->serial);
    if (iVar1 != 0) {
      return 0x1f;
    }
  }
  pGVar4 = akid->issuer;
  iVar1 = 0;
  if (pGVar4 != (GENERAL_NAMES *)0x0) {
    do {
      iVar3 = OPENSSL_sk_num(pGVar4);
      if (iVar3 <= iVar1) {
        return 0;
      }
      piVar2 = (int *)OPENSSL_sk_value(pGVar4,iVar1);
      iVar1 = iVar1 + 1;
    } while (*piVar2 != 4);
    a = (X509_NAME *)piVar2[1];
    if (a != (X509_NAME *)0x0) {
      b = X509_get_issuer_name(issuer);
      iVar1 = X509_NAME_cmp(a,b);
      if (iVar1 != 0) {
        return 0x1f;
      }
    }
  }
  return 0;
}
