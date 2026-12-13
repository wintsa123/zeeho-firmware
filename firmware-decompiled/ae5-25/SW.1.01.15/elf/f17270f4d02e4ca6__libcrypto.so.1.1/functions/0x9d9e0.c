// 功能：功能未能确认；可见对 CMS_get0_content 的调用。
// 名称：CMS_is_detached
// 地址：0x9d9e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_is_detached(CMS_ContentInfo *cms)

{
  ASN1_OCTET_STRING **ppAVar1;

  ppAVar1 = CMS_get0_content(cms);
  if (ppAVar1 == (ASN1_OCTET_STRING **)0x0) {
    return -1;
  }
  return (uint)(*ppAVar1 == (ASN1_OCTET_STRING *)0x0);
}
