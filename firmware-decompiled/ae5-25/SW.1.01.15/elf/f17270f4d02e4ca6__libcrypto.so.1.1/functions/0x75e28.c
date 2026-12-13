// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_ASN1_UNIVERSALSTRING
// 地址：0x75e28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_ASN1_UNIVERSALSTRING(ASN1_UNIVERSALSTRING *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)ASN1_UNIVERSALSTRING_it);
  return iVar1;
}
