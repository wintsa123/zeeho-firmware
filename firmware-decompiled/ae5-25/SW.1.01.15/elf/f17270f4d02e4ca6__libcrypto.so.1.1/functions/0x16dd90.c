// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_PROXY_CERT_INFO_EXTENSION
// 地址：0x16dd90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PROXY_CERT_INFO_EXTENSION(PROXY_CERT_INFO_EXTENSION *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)PROXY_CERT_INFO_EXTENSION_it);
  return iVar1;
}
