// 功能：功能未能确认；可见对 CMS_ContentInfo_new、OBJ_nid2obj 的调用。
// 名称：cms_Data_create
// 地址：0x2266fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_ContentInfo * cms_Data_create(void)

{
  CMS_ContentInfo *cms;
  ASN1_OBJECT *pAVar1;

  cms = CMS_ContentInfo_new();
  if (cms != (CMS_ContentInfo *)0x0) {
    pAVar1 = OBJ_nid2obj(0x15);
    *(ASN1_OBJECT **)cms = pAVar1;
    CMS_set_detached(cms,0);
  }
  return cms;
}
