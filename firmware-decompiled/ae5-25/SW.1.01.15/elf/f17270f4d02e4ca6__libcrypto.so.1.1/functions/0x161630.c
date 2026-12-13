// 功能：调用 ASN1_item_d2i_fp 并返回其结果。
// 名称：d2i_X509_CRL_fp
// 地址：0x161630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_CRL * d2i_X509_CRL_fp(FILE *fp,X509_CRL **crl)

{
  X509_CRL *pXVar1;

  pXVar1 = ASN1_item_d2i_fp((ASN1_ITEM *)X509_CRL_it,fp,crl);
  return pXVar1;
}
