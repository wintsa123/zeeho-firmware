// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_X509_REQ_bio
// 地址：0x161790
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_X509_REQ_bio(BIO *bp,X509_REQ *req)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)X509_REQ_it,bp,req);
  return iVar1;
}
