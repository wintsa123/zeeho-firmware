// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：CMS_ContentInfo_new
// 地址：0x9d638
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMS_ContentInfo * CMS_ContentInfo_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)CMS_ContentInfo_it);
  return (CMS_ContentInfo *)pAVar1;
}
