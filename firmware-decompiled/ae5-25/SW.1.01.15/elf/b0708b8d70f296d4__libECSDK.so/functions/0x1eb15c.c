// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_OTHERNAME
// 地址：0x1eb15c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_OTHERNAME(OTHERNAME *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)OTHERNAME_it);
  return iVar1;
}
