// 功能：调用 ASN1_item_d2i_fp 并返回其结果。
// 名称：d2i_X509_fp
// 地址：0x1615b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * d2i_X509_fp(FILE *fp,X509 **x509)

{
  X509 *pXVar1;

  pXVar1 = ASN1_item_d2i_fp((ASN1_ITEM *)X509_it,fp,x509);
  return pXVar1;
}
