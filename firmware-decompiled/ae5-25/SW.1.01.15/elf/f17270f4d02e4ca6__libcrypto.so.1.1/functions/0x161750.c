// 功能：调用 ASN1_item_i2d_fp 并返回其结果。
// 名称：i2d_X509_REQ_fp
// 地址：0x161750
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_X509_REQ_fp(FILE *fp,X509_REQ *req)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_fp((ASN1_ITEM *)X509_REQ_it,fp,req);
  return iVar1;
}
