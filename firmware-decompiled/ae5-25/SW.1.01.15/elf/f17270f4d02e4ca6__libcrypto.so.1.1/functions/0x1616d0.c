// 功能：调用 ASN1_item_i2d_fp 并返回其结果。
// 名称：i2d_PKCS7_fp
// 地址：0x1616d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS7_fp(FILE *fp,PKCS7 *p7)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_fp((ASN1_ITEM *)PKCS7_it,fp,p7);
  return iVar1;
}
