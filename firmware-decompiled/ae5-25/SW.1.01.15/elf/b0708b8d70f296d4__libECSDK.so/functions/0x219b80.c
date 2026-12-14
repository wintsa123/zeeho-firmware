// 功能：实现 CMS_EnvelopedData_create：初始化、分配或创建对象并建立所需关联；调用 CMS_ContentInfo_new、ASN1_item_new、OBJ_nid2obj、ASN1_OBJECT_free、ERR_put_error，使用字符串 "cms_env.c"，并访问全局量 LAB_00219bf8，根据条件分支处理。
// 名称：CMS_EnvelopedData_create
// 地址：0x219b80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_ContentInfo * CMS_EnvelopedData_create(EVP_CIPHER *cipher)

{
  CMS_ContentInfo *a;
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  undefined4 *puVar4;

  a = CMS_ContentInfo_new();
  if (a == (CMS_ContentInfo *)0x0) goto LAB_00219bf8;
  if (*(int *)(a + 4) == 0) {
    pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_EnvelopedData_it);
    *(ASN1_VALUE **)(a + 4) = pAVar2;
    if (pAVar2 != (ASN1_VALUE *)0x0) {
      puVar4 = *(undefined4 **)(pAVar2 + 0xc);
      *(undefined4 *)pAVar2 = 0;
      pAVar3 = OBJ_nid2obj(0x15);
      *puVar4 = pAVar3;
      ASN1_OBJECT_free(*(ASN1_OBJECT **)a);
      pAVar3 = OBJ_nid2obj(0x17);
      iVar1 = *(int *)(a + 4);
      *(ASN1_OBJECT **)a = pAVar3;
      goto LAB_00219b9e;
    }
    ERR_put_error(0x2e,0x7e,0x41,"cms_env.c",0x5a);
  }
  else {
    iVar1 = cms_get0_enveloped();
LAB_00219b9e:
    if ((iVar1 != 0) &&
       (iVar1 = cms_EncryptedContent_init(*(undefined4 *)(iVar1 + 0xc),cipher,0), iVar1 != 0)) {
      return a;
    }
  }
  CMS_ContentInfo_free(a);
LAB_00219bf8:
  ERR_put_error(0x2e,0x7c,0x41,"cms_env.c",0xad);
  return (CMS_ContentInfo *)0x0;
}
