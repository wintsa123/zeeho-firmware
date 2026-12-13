// 功能：功能未能确认。
// 名称：CMS_get0_type
// 地址：0x226330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * CMS_get0_type(CMS_ContentInfo *cms)

{
  return *(ASN1_OBJECT **)cms;
}
