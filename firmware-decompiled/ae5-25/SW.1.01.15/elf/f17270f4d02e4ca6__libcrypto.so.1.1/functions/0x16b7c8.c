// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_DIST_POINT_NAME
// 地址：0x16b7c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DIST_POINT_NAME(DIST_POINT_NAME *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)DIST_POINT_NAME_it);
  return iVar1;
}
