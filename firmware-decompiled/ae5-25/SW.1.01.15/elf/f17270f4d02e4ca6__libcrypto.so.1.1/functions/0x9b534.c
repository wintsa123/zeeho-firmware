// 功能：功能未能确认；可见对 CMS_ContentInfo_new、ASN1_item_new 的调用。
// 名称：FUN_0009b534
// 地址：0x9b534
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * FUN_0009b534(EVP_MD *param_1)

{
  CMS_ContentInfo *a;
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;

  a = CMS_ContentInfo_new();
  if (a != (CMS_ContentInfo *)0x0) {
    pAVar1 = ASN1_item_new((ASN1_ITEM *)&DAT_001c7244);
    if (pAVar1 == (ASN1_VALUE *)0x0) {
      CMS_ContentInfo_free(a);
      a = (CMS_ContentInfo *)0x0;
    }
    else {
      pAVar2 = OBJ_nid2obj(0x19);
      puVar3 = *(undefined4 **)(pAVar1 + 8);
      *(ASN1_VALUE **)(a + 4) = pAVar1;
      *(ASN1_OBJECT **)a = pAVar2;
      *(undefined4 *)pAVar1 = 0;
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar3 = pAVar2;
      X509_ALGOR_set_md(*(X509_ALGOR **)(pAVar1 + 4),param_1);
    }
  }
  return a;
}
