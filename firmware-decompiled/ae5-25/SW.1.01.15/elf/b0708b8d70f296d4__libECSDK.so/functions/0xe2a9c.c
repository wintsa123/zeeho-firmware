// 功能：通过过程链接表转发对 CMS_get0_eContentType 的调用。
// 名称：CMS_get0_eContentType
// 地址：0xe2a9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * CMS_get0_eContentType(CMS_ContentInfo *cms)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = CMS_get0_eContentType(cms);
  return pAVar1;
}
