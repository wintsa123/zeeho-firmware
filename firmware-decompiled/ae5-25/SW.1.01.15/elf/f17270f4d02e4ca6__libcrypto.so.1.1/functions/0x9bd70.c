// 功能：实现 CMS_add0_recipient_key：设置、写入或发送数据；调用 FUN_0009bac8、ERR_put_error、ASN1_item_new、OPENSSL_sk_push、ASN1_STRING_set0，使用字符串 "crypto/cms/cms_env.c"，并访问全局量 LAB_0009be6c，根据条件分支处理。
// 名称：CMS_add0_recipient_key
// 地址：0x9bd70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_RecipientInfo *
CMS_add0_recipient_key
          (CMS_ContentInfo *cms,int nid,uchar *key,size_t keylen,uchar *id,size_t idlen,
          ASN1_GENERALIZEDTIME *date,ASN1_OBJECT *otherTypeId,ASN1_TYPE *otherType)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_VALUE *pAVar3;
  ASN1_STRING *str;
  ASN1_OBJECT *aobj;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ASN1_VALUE *val;
  X509_ALGOR *alg;

  iVar1 = FUN_0009bac8(cms);
  if (iVar1 == 0) {
    val = (ASN1_VALUE *)0x0;
    goto LAB_0009be6c;
  }
  if (nid != 0) {
    if (nid - 0x314U < 3) {
      if (keylen == nid * 8 - 0x1890U) goto LAB_0009bdc2;
      iVar1 = 0x1fa;
LAB_0009bda8:
      iVar4 = 0x76;
    }
    else {
      iVar1 = 500;
      iVar4 = 0x99;
    }
    ERR_put_error(0x2e,100,iVar4,"crypto/cms/cms_env.c",iVar1);
    val = (ASN1_VALUE *)0x0;
    goto LAB_0009be6c;
  }
  if (keylen == 0x18) {
    nid = 0x315;
  }
  else if (keylen == 0x20) {
    nid = 0x316;
  }
  else {
    if (keylen != 0x10) {
      iVar1 = 0x1eb;
      goto LAB_0009bda8;
    }
    nid = 0x314;
  }
LAB_0009bdc2:
  val = ASN1_item_new((ASN1_ITEM *)&DAT_001c727c);
  if (val != (ASN1_VALUE *)0x0) {
    pAVar2 = ASN1_item_new((ASN1_ITEM *)&DAT_001c72e8);
    *(ASN1_VALUE **)(val + 4) = pAVar2;
    if (pAVar2 != (ASN1_VALUE *)0x0) {
      *(undefined4 *)val = 2;
      if (otherTypeId != (ASN1_OBJECT *)0x0) {
        iVar4 = *(int *)(pAVar2 + 4);
        pAVar3 = ASN1_item_new((ASN1_ITEM *)&DAT_001c73f8);
        iVar5 = *(int *)(pAVar2 + 4);
        *(ASN1_VALUE **)(iVar4 + 8) = pAVar3;
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0009be58;
      }
      iVar1 = OPENSSL_sk_push(*(undefined4 *)(iVar1 + 8),val);
      if (iVar1 != 0) {
        str = (ASN1_STRING *)**(undefined4 **)(pAVar2 + 4);
        *(uchar **)(pAVar2 + 0x10) = key;
        *(undefined4 *)pAVar2 = 4;
        *(size_t *)(pAVar2 + 0x14) = keylen;
        ASN1_STRING_set0(str,id,idlen);
        puVar6 = *(undefined4 **)(*(int *)(pAVar2 + 4) + 8);
        *(ASN1_GENERALIZEDTIME **)(*(int *)(pAVar2 + 4) + 4) = date;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = otherTypeId;
          puVar6[1] = otherType;
        }
        alg = *(X509_ALGOR **)(pAVar2 + 8);
        aobj = OBJ_nid2obj(nid);
        X509_ALGOR_set0(alg,aobj,-1,(void *)0x0);
        return (CMS_RecipientInfo *)val;
      }
    }
  }
LAB_0009be58:
  ERR_put_error(0x2e,100,0x41,"crypto/cms/cms_env.c",0x22b);
LAB_0009be6c:
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_001c727c);
  return (CMS_RecipientInfo *)0x0;
}
