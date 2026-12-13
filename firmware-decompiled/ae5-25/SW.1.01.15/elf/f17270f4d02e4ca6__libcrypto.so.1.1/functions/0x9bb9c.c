// 功能：功能未能确认；可见对 CMS_ContentInfo_new、ASN1_item_new 的调用。
// 名称：CMS_EnvelopedData_create
// 地址：0x9bb9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_EnvelopedData_create(EVP_CIPHER *cipher)

{
  CMS_ContentInfo *a;
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_OBJECT *a_00;
  undefined4 *puVar4;

  a = CMS_ContentInfo_new();
  if (a != (CMS_ContentInfo *)0x0) {
    if (*(int *)(a + 4) == 0) {
      pAVar2 = ASN1_item_new((ASN1_ITEM *)&DAT_001c7260);
      *(ASN1_VALUE **)(a + 4) = pAVar2;
      if (pAVar2 == (ASN1_VALUE *)0x0) {
        ERR_put_error(0x2e,0x7e,0x41,"crypto/cms/cms_env.c",0x26);
        goto LAB_0009bbe0;
      }
      puVar4 = *(undefined4 **)(pAVar2 + 0xc);
      *(undefined4 *)pAVar2 = 0;
      pAVar3 = OBJ_nid2obj(0x15);
      a_00 = *(ASN1_OBJECT **)a;
      *puVar4 = pAVar3;
      ASN1_OBJECT_free(a_00);
      pAVar3 = OBJ_nid2obj(0x17);
      iVar1 = *(int *)(a + 4);
      *(ASN1_OBJECT **)a = pAVar3;
    }
    else {
      iVar1 = FUN_0009bac8();
    }
    if ((iVar1 != 0) && (iVar1 = FUN_0009b994(*(undefined4 *)(iVar1 + 0xc),cipher,0), iVar1 != 0)) {
      return a;
    }
  }
LAB_0009bbe0:
  CMS_ContentInfo_free(a);
  ERR_put_error(0x2e,0x7c,0x41,"crypto/cms/cms_env.c",0x78);
  return (CMS_ContentInfo *)0x0;
}
