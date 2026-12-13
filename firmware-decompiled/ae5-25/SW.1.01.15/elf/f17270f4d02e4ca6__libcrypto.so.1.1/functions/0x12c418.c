// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_PKCS7_DIGEST
// 地址：0x12c418
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS7_DIGEST(PKCS7_DIGEST *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)PKCS7_DIGEST_it);
  return iVar1;
}
