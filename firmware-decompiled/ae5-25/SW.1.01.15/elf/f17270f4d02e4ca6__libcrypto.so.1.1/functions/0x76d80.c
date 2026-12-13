// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：X509_VAL_new
// 地址：0x76d80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_VAL * X509_VAL_new(void)

{
  X509_VAL *pXVar1;

  pXVar1 = (X509_VAL *)ASN1_item_new((ASN1_ITEM *)X509_VAL_it);
  return pXVar1;
}
