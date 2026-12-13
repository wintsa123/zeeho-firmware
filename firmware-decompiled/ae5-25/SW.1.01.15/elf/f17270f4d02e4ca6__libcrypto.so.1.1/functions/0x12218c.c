// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_OCSP_SIGNATURE
// 地址：0x12218c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_OCSP_SIGNATURE(OCSP_SIGNATURE *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)OCSP_SIGNATURE_it);
  return iVar1;
}
