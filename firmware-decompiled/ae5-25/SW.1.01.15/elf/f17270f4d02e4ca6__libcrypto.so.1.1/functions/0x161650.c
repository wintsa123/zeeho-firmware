// 功能：调用 ASN1_item_i2d_fp 并返回其结果。
// 名称：i2d_X509_CRL_fp
// 地址：0x161650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_X509_CRL_fp(FILE *fp,X509_CRL *crl)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_fp((ASN1_ITEM *)X509_CRL_it,fp,crl);
  return iVar1;
}
