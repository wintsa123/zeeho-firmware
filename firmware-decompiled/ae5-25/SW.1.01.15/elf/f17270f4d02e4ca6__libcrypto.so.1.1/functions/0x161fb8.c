// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：X509_ATTRIBUTE_new
// 地址：0x161fb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_ATTRIBUTE * X509_ATTRIBUTE_new(void)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = (X509_ATTRIBUTE *)ASN1_item_new((ASN1_ITEM *)X509_ATTRIBUTE_it);
  return pXVar1;
}
