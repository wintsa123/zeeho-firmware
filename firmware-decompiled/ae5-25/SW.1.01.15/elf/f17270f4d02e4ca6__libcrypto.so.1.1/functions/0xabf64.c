// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_DHparams
// 地址：0xabf64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DHparams(DH *a,uchar **pp)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,pp,(ASN1_ITEM *)DHparams_it);
  return iVar1;
}
