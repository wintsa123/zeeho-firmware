// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：X509_NAME_ENTRY_new
// 地址：0x162920
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_NAME_ENTRY * X509_NAME_ENTRY_new(void)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = (X509_NAME_ENTRY *)ASN1_item_new((ASN1_ITEM *)X509_NAME_ENTRY_it);
  return pXVar1;
}
