// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_DSAPublicKey
// 地址：0x1cbf4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_DSAPublicKey(DSA *a,uchar **pp)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,pp,(ASN1_ITEM *)DSAPublicKey_it);
  return iVar1;
}
