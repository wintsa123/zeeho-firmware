// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_X509_NAME_ENTRY
// 地址：0x1d82a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_NAME_ENTRY(X509_NAME_ENTRY *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)X509_NAME_ENTRY_it);
  return iVar1;
}
