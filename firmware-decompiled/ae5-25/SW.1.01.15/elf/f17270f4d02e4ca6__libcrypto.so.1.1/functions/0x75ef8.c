// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_ASN1_TYPE
// 地址：0x75ef8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_ASN1_TYPE(ASN1_TYPE *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)ASN1_ANY_it);
  return iVar1;
}
