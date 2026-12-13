// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_DSAparams
// 地址：0xae56c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DSAparams(DSA *a,uchar **pp)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,pp,(ASN1_ITEM *)&DAT_001c8610);
  return iVar1;
}
