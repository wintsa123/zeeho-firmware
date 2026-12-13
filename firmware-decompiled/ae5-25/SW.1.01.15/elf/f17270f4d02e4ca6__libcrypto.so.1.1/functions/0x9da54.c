// 功能：功能未能确认；可见对 CMS_ContentInfo_new、OBJ_nid2obj 的调用。
// 名称：FUN_0009da54
// 地址：0x9da54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * FUN_0009da54(void)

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
