// 功能：实现 X509_check_issued：检查条件或比较数据并返回判断结果；调用 X509_get_subject_name、X509_get_issuer_name、X509_NAME_cmp、FUN_0016ee44、X509_check_akid，根据条件分支处理，返回处理结果。
// 名称：X509_check_issued
// 地址：0x16f41c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_check_issued(X509 *issuer,X509 *subject)

{
  X509_NAME *a;
  X509_NAME *b;
  int iVar1;
  int iVar2;

  a = X509_get_subject_name(issuer);
  b = X509_get_issuer_name(subject);
  iVar1 = X509_NAME_cmp(a,b);
  iVar2 = 0x1d;
  if (iVar1 == 0) {
    FUN_0016ee44(issuer);
    FUN_0016ee44(subject);
    if (((AUTHORITY_KEYID *)subject[1].ex_pcpathlen != (AUTHORITY_KEYID *)0x0) &&
       (iVar2 = X509_check_akid(issuer,(AUTHORITY_KEYID *)subject[1].ex_pcpathlen), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = 0;
    if (subject[1].references << 0x15 < 0) {
      if ((issuer[1].references << 0x1e < 0) && (((uint)issuer[1].name & 0x80) == 0)) {
        iVar2 = 0x27;
      }
    }
    else if (issuer[1].references << 0x1e < 0) {
      iVar2 = 0;
      if (((uint)issuer[1].name & 4) == 0) {
        iVar2 = 0x20;
      }
      return iVar2;
    }
  }
  return iVar2;
}
