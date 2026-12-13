// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：X509_new
// 地址：0x1d8a70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * X509_new(void)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)ASN1_item_new((ASN1_ITEM *)X509_it);
  return pXVar1;
}
