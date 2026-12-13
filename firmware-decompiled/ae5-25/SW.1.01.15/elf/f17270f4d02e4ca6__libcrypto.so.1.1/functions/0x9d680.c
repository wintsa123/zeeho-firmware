// 功能：功能未能确认。
// 名称：CMS_get0_type
// 地址：0x9d680
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * CMS_get0_type(CMS_ContentInfo *cms)

{
  return *(ASN1_OBJECT **)cms;
}
