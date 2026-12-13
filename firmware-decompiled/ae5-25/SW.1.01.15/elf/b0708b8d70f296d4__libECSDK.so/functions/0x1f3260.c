// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_OCSP_SERVICELOC
// 地址：0x1f3260
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_OCSP_SERVICELOC(OCSP_SERVICELOC *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)OCSP_SERVICELOC_it);
  return iVar1;
}
