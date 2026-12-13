// 功能：功能未能确认；可见对 CMS_get0_content、ASN1_OCTET_STRING_new 的调用。
// 名称：CMS_set_detached
// 地址：0x22669c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_set_detached(CMS_ContentInfo *cms,int detached)

{
  ASN1_OCTET_STRING **ppAVar1;
  int iVar2;
  ASN1_OCTET_STRING *a;

  ppAVar1 = CMS_get0_content(cms);
  iVar2 = 0;
  if (ppAVar1 != (ASN1_OCTET_STRING **)0x0) {
    a = *ppAVar1;
    if (detached == 0) {
      if (a == (ASN1_OCTET_STRING *)0x0) {
        a = ASN1_OCTET_STRING_new();
        *ppAVar1 = a;
        if (a == (ASN1_OCTET_STRING *)0x0) {
          ERR_put_error(0x2e,0x93,0x41,"cms_lib.c",0x14c);
          return 0;
        }
      }
      iVar2 = 1;
      a->flags = a->flags | 0x20;
    }
    else {
      iVar2 = 1;
      if (a != (ASN1_OCTET_STRING *)0x0) {
        ASN1_OCTET_STRING_free(a);
        *ppAVar1 = (ASN1_OCTET_STRING *)0x0;
        return 1;
      }
    }
  }
  return iVar2;
}
