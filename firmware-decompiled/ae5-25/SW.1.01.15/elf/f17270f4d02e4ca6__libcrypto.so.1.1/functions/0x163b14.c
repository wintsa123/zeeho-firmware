// 功能：功能未能确认。
// 名称：X509_alias_get0
// 地址：0x163b14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * X509_alias_get0(X509 *x,int *len)

{
  ASIdentifierChoice *pAVar1;
  uchar *puVar2;

  puVar2 = (uchar *)0x0;
  if ((x[1].rfc3779_asid != (ASIdentifiers_st *)0x0) &&
     (pAVar1 = x[1].rfc3779_asid[1].asnum, puVar2 = (uchar *)0x0,
     pAVar1 != (ASIdentifierChoice *)0x0)) {
    if (len != (int *)0x0) {
      *len = pAVar1->type;
    }
    puVar2 = (uchar *)pAVar1[1].type;
  }
  return puVar2;
}
