// 功能：实现 X509_verify：检查条件或比较数据并返回判断结果；调用 X509_ALGOR_cmp、ASN1_item_verify，根据条件分支处理，返回处理结果。
// 名称：X509_verify
// 地址：0x161390
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_verify(X509 *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = X509_ALGOR_cmp((X509_ALGOR *)&a->altname,(X509_ALGOR *)&a->name);
  if (iVar1 == 0) {
    iVar1 = ASN1_item_verify((ASN1_ITEM *)X509_CINF_it,(X509_ALGOR *)&a->altname,
                             (ASN1_BIT_STRING *)&a->rfc3779_addr,a,r);
    return iVar1;
  }
  return 0;
}
