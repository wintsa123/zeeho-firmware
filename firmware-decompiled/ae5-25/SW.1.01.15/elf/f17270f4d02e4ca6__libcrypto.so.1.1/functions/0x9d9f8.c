// 功能：功能未能确认；可见对 CMS_get0_content、ASN1_OCTET_STRING_free 的调用。
// 名称：CMS_set_detached
// 地址：0x9d9f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_set_detached(CMS_ContentInfo *cms,int detached)

{
  ASN1_OCTET_STRING **ppAVar1;
  int iVar2;
  ASN1_OCTET_STRING *pAVar3;

  ppAVar1 = CMS_get0_content(cms);
  iVar2 = 0;
  if (ppAVar1 != (ASN1_OCTET_STRING **)0x0) {
    if (detached != 0) {
      ASN1_OCTET_STRING_free(*ppAVar1);
      *ppAVar1 = (ASN1_OCTET_STRING *)0x0;
      return 1;
    }
    pAVar3 = *ppAVar1;
    if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
      pAVar3 = ASN1_OCTET_STRING_new();
      *ppAVar1 = pAVar3;
      if (pAVar3 == (ASN1_OCTET_STRING *)0x0) {
        ERR_put_error(0x2e,0x93,0x41,"crypto/cms/cms_lib.c",0x118);
        return 0;
      }
    }
    iVar2 = 1;
    pAVar3->flags = pAVar3->flags | 0x20;
  }
  return iVar2;
}
