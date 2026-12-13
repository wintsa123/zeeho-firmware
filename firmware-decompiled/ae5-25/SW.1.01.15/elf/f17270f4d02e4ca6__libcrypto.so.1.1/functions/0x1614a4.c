// 功能：调用 ASN1_item_sign 并返回其结果。
// 名称：X509_REQ_sign
// 地址：0x1614a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_sign(X509_REQ *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;

  iVar1 = ASN1_item_sign((ASN1_ITEM *)X509_REQ_INFO_it,(X509_ALGOR *)&x[1].references,
                         (X509_ALGOR *)0x0,(ASN1_BIT_STRING *)x[2].sig_alg,x,pkey,md);
  return iVar1;
}
