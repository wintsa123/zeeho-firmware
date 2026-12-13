// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：X509_CINF_new
// 地址：0x1637a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_CINF * X509_CINF_new(void)

{
  X509_CINF *pXVar1;

  pXVar1 = (X509_CINF *)ASN1_item_new((ASN1_ITEM *)X509_CINF_it);
  return pXVar1;
}
