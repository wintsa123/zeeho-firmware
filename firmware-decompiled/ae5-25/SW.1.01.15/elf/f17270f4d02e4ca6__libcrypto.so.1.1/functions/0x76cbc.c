// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_NETSCAPE_SPKAC
// 地址：0x76cbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_NETSCAPE_SPKAC(NETSCAPE_SPKAC *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)NETSCAPE_SPKAC_it);
  return iVar1;
}
