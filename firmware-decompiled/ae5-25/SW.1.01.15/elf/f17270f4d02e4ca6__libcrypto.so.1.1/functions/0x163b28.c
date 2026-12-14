// 功能：实现 X509_keyid_get0：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_keyid_get0
// 地址：0x163b28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * X509_keyid_get0(X509 *x,int *len)

{
  ASIdentifierChoice **ppAVar1;
  ASIdentifierChoice *pAVar2;

  pAVar2 = (ASIdentifierChoice *)0x0;
  if ((x[1].rfc3779_asid != (ASIdentifiers_st *)0x0) &&
     (ppAVar1 = x[1].rfc3779_asid[1].rdi, pAVar2 = (ASIdentifierChoice *)0x0,
     ppAVar1 != (ASIdentifierChoice **)0x0)) {
    if (len != (int *)0x0) {
      *len = (int)*ppAVar1;
    }
    pAVar2 = ppAVar1[2];
  }
  return (uchar *)pAVar2;
}
