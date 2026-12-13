// 功能：通过过程链接表转发对 CMS_get0_content 的调用。
// 名称：CMS_get0_content
// 地址：0xe29dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING ** CMS_get0_content(CMS_ContentInfo *cms)

{
  ASN1_OCTET_STRING **ppAVar1;

  ppAVar1 = CMS_get0_content(cms);
  return ppAVar1;
}
