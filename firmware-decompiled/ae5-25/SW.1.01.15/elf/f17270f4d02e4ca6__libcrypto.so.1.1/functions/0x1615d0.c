// 功能：调用 ASN1_item_i2d_fp 并返回其结果。
// 名称：i2d_X509_fp
// 地址：0x1615d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_X509_fp(FILE *fp,X509 *x509)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_fp((ASN1_ITEM *)X509_it,fp,x509);
  return iVar1;
}
