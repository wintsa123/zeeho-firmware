// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// 名称：CMS_EncryptedData_set1_key
// 地址：0x21abe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_EncryptedData_set1_key(CMS_ContentInfo *cms,EVP_CIPHER *ciph,uchar *key,size_t keylen)

{
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  int iVar3;
  undefined4 *puVar4;

  if (key == (uchar *)0x0 || keylen == 0) {
    ERR_put_error(0x2e,0x7b,0x82,"cms_enc.c",0xef);
    return 0;
  }
  if (ciph == (EVP_CIPHER *)0x0) {
    iVar3 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    if (iVar3 != 0x1a) {
      ERR_put_error(0x2e,0x7b,0x7a,"cms_enc.c",0xfb);
      return 0;
    }
    puVar4 = *(undefined4 **)(cms + 4);
  }
  else {
    pAVar1 = ASN1_item_new((ASN1_ITEM *)CMS_EncryptedData_it);
    *(ASN1_VALUE **)(cms + 4) = pAVar1;
    if (pAVar1 == (ASN1_VALUE *)0x0) {
      ERR_put_error(0x2e,0x7b,0x41,"cms_enc.c",0xf5);
      return 0;
    }
    pAVar2 = OBJ_nid2obj(0x1a);
    puVar4 = *(undefined4 **)(cms + 4);
    *(ASN1_OBJECT **)cms = pAVar2;
    *puVar4 = 0;
  }
  iVar3 = cms_EncryptedContent_init(puVar4[1],ciph,key,keylen);
  return iVar3;
}
