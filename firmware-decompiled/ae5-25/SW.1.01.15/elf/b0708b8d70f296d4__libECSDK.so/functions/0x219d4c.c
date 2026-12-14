// 功能：实现 CMS_add0_recipient_key：设置、写入或发送数据；调用 cms_get0_enveloped、ERR_put_error、ASN1_item_new、sk_push、ASN1_STRING_set0，使用字符串 "cms_env.c"，并访问全局量 DAT_002e87f8，根据条件分支处理。
// 名称：CMS_add0_recipient_key
// 地址：0x219d4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_RecipientInfo *
CMS_add0_recipient_key
          (CMS_ContentInfo *cms,int nid,uchar *key,size_t keylen,uchar *id,size_t idlen,
          ASN1_GENERALIZEDTIME *date,ASN1_OBJECT *otherTypeId,ASN1_TYPE *otherType)

{
  int iVar1;
  ASN1_VALUE *val;
  ASN1_VALUE *pAVar2;
  ASN1_VALUE *pAVar3;
  ASN1_STRING *str;
  ASN1_OBJECT *aobj;
  int iVar4;
  undefined4 *puVar5;
  X509_ALGOR *alg;
  int iVar6;

  iVar1 = cms_get0_enveloped(cms);
  if (iVar1 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  if (nid == 0) {
    if (keylen == 0x18) {
      nid = 0x315;
    }
    else if (keylen == 0x20) {
      nid = 0x316;
    }
    else {
      if (keylen != 0x10) {
        ERR_put_error(0x2e,100,0x76,"cms_env.c",0x23c);
        return (CMS_RecipientInfo *)0x0;
      }
      nid = 0x314;
    }
  }
  else {
    if ((2 < nid - 0x314U) || (*(size_t *)(&DAT_002e87f8 + (nid - 0x314U) * 4) == 0)) {
      ERR_put_error(0x2e,100,0x99,"cms_env.c",0x246);
      return (CMS_RecipientInfo *)0x0;
    }
    if (keylen != *(size_t *)(&DAT_002e87f8 + (nid - 0x314U) * 4)) {
      ERR_put_error(0x2e,100,0x76,"cms_env.c",0x24b);
      return (CMS_RecipientInfo *)0x0;
    }
  }
  val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientInfo_it);
  if (val == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,100,0x41,"cms_env.c",0x27c);
    return (CMS_RecipientInfo *)0x0;
  }
  pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_KEKRecipientInfo_it);
  *(ASN1_VALUE **)(val + 4) = pAVar2;
  if (pAVar2 != (ASN1_VALUE *)0x0) {
    *(undefined4 *)val = 2;
    if (otherTypeId != (ASN1_OBJECT *)0x0) {
      iVar6 = *(int *)(pAVar2 + 4);
      pAVar3 = ASN1_item_new((ASN1_ITEM *)CMS_OtherKeyAttribute_it);
      iVar4 = *(int *)(pAVar2 + 4);
      *(ASN1_VALUE **)(iVar6 + 8) = pAVar3;
      if (*(int *)(iVar4 + 8) == 0) goto LAB_00219dd6;
    }
    iVar1 = sk_push(*(_STACK **)(iVar1 + 8),val);
    if (iVar1 != 0) {
      str = (ASN1_STRING *)**(undefined4 **)(pAVar2 + 4);
      *(uchar **)(pAVar2 + 0x10) = key;
      *(size_t *)(pAVar2 + 0x14) = keylen;
      *(undefined4 *)pAVar2 = 4;
      ASN1_STRING_set0(str,id,idlen);
      puVar5 = *(undefined4 **)(*(int *)(pAVar2 + 4) + 8);
      *(ASN1_GENERALIZEDTIME **)(*(int *)(pAVar2 + 4) + 4) = date;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = otherTypeId;
        puVar5[1] = otherType;
      }
      alg = *(X509_ALGOR **)(pAVar2 + 8);
      aobj = OBJ_nid2obj(nid);
      X509_ALGOR_set0(alg,aobj,-1,(void *)0x0);
      return (CMS_RecipientInfo *)val;
    }
  }
LAB_00219dd6:
  ERR_put_error(0x2e,100,0x41,"cms_env.c",0x27c);
  ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
  return (CMS_RecipientInfo *)0x0;
}
