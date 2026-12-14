// 功能：实现 CMS_add0_recipient_password：设置、写入或发送数据；调用 cms_get0_enveloped、X509_ALGOR_new、ERR_put_error、EVP_CIPHER_CTX_cleanup、EVP_CIPHER_CTX_init，使用字符串 "cms_pwri.c"，并访问全局量 LAB_0021ad2a，根据条件分支处理。
// 名称：CMS_add0_recipient_password
// 地址：0x21ad00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_RecipientInfo *
CMS_add0_recipient_password
          (CMS_ContentInfo *cms,int iter,int wrap_nid,int pbe_nid,uchar *pass,ssize_t passlen,
          EVP_CIPHER *kekciph)

{
  int iVar1;
  X509_ALGOR *pXVar2;
  int iVar3;
  ASN1_TYPE *pAVar4;
  EVP_CIPHER *ctx;
  ASN1_OBJECT *pAVar5;
  ASN1_VALUE *val;
  ASN1_VALUE *pAVar6;
  X509_ALGOR *pXVar7;
  ASN1_STRING *pAVar8;
  _STACK *st;
  int iVar9;
  uchar auStack_c4 [16];
  EVP_CIPHER_CTX EStack_b4;

  iVar1 = cms_get0_enveloped(cms);
  if (iVar1 == 0) {
    return (CMS_RecipientInfo *)0x0;
  }
  if (wrap_nid < 1) {
    if (kekciph != (EVP_CIPHER *)0x0) goto LAB_0021ad2a;
    kekciph = *(EVP_CIPHER **)(*(int *)(iVar1 + 0xc) + 0xc);
    if (kekciph == (EVP_CIPHER *)0x0) goto LAB_0021ad88;
    pXVar2 = X509_ALGOR_new();
    if (pXVar2 != (X509_ALGOR *)0x0) goto LAB_0021ad36;
LAB_0021adbc:
    ERR_put_error(0x2e,0xa5,0x41,"cms_pwri.c",0xcd);
    EVP_CIPHER_CTX_cleanup(&EStack_b4);
  }
  else {
    if ((kekciph == (EVP_CIPHER *)0x0) &&
       (kekciph = *(EVP_CIPHER **)(*(int *)(iVar1 + 0xc) + 0xc), kekciph == (EVP_CIPHER *)0x0)) {
LAB_0021ad88:
      ERR_put_error(0x2e,0xa5,0x7e,"cms_pwri.c",0x71);
      return (CMS_RecipientInfo *)0x0;
    }
    if (wrap_nid != 0x37d) {
      ERR_put_error(0x2e,0xa5,0xb3,"cms_pwri.c",0x76);
      return (CMS_RecipientInfo *)0x0;
    }
LAB_0021ad2a:
    pXVar2 = X509_ALGOR_new();
    if (pXVar2 == (X509_ALGOR *)0x0) goto LAB_0021adbc;
LAB_0021ad36:
    EVP_CIPHER_CTX_init(&EStack_b4);
    iVar3 = EVP_EncryptInit_ex(&EStack_b4,kekciph,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
    if (iVar3 < 1) {
      iVar3 = 0x82;
      iVar1 = 6;
LAB_0021ade6:
      ERR_put_error(0x2e,0xa5,iVar1,"cms_pwri.c",iVar3);
LAB_0021ad6a:
      EVP_CIPHER_CTX_cleanup(&EStack_b4);
      goto LAB_0021ad70;
    }
    iVar3 = EVP_CIPHER_CTX_iv_length(&EStack_b4);
    if (0 < iVar3) {
      iVar3 = RAND_bytes(auStack_c4,iVar3);
      if (0 < iVar3) {
        iVar3 = EVP_EncryptInit_ex(&EStack_b4,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                                   auStack_c4);
        if (iVar3 < 1) {
          iVar3 = 0x8c;
          iVar1 = 6;
        }
        else {
          pAVar4 = ASN1_TYPE_new();
          pXVar2->parameter = pAVar4;
          if (pAVar4 == (ASN1_TYPE *)0x0) {
            iVar3 = 0x91;
            iVar1 = 0x41;
          }
          else {
            iVar3 = EVP_CIPHER_param_to_asn1(&EStack_b4,pAVar4);
            if (0 < iVar3) goto LAB_0021ae44;
            iVar3 = 0x96;
            iVar1 = 0x66;
          }
        }
        goto LAB_0021ade6;
      }
      goto LAB_0021ad6a;
    }
LAB_0021ae44:
    ctx = EVP_CIPHER_CTX_cipher(&EStack_b4);
    iVar3 = EVP_CIPHER_type(ctx);
    pAVar5 = OBJ_nid2obj(iVar3);
    pXVar2->algorithm = pAVar5;
    EVP_CIPHER_CTX_cleanup(&EStack_b4);
    val = ASN1_item_new((ASN1_ITEM *)CMS_RecipientInfo_it);
    if (val == (ASN1_VALUE *)0x0) goto LAB_0021adbc;
    pAVar6 = ASN1_item_new((ASN1_ITEM *)CMS_PasswordRecipientInfo_it);
    *(ASN1_VALUE **)(val + 4) = pAVar6;
    if (pAVar6 != (ASN1_VALUE *)0x0) {
      pXVar7 = *(X509_ALGOR **)(pAVar6 + 8);
      *(undefined4 *)val = 3;
      X509_ALGOR_free(pXVar7);
      pXVar7 = X509_ALGOR_new();
      *(X509_ALGOR **)(pAVar6 + 8) = pXVar7;
      if (pXVar7 != (X509_ALGOR *)0x0) {
        pAVar5 = OBJ_nid2obj(0x37d);
        iVar3 = *(int *)(pAVar6 + 8);
        pXVar7->algorithm = pAVar5;
        pAVar4 = ASN1_TYPE_new();
        iVar9 = *(int *)(pAVar6 + 8);
        *(ASN1_TYPE **)(iVar3 + 4) = pAVar4;
        if ((*(int *)(iVar9 + 4) != 0) &&
           (pAVar8 = ASN1_item_pack(pXVar2,(ASN1_ITEM *)X509_ALGOR_it,
                                    (ASN1_OCTET_STRING **)(*(int *)(iVar9 + 4) + 4)),
           pAVar8 != (ASN1_STRING *)0x0)) {
          **(undefined4 **)(*(int *)(pAVar6 + 8) + 4) = 0x10;
          X509_ALGOR_free(pXVar2);
          pXVar2 = PKCS5_pbkdf2_set(iter,(uchar *)0x0,0,-1,-1);
          *(X509_ALGOR **)(pAVar6 + 4) = pXVar2;
          if (pXVar2 == (X509_ALGOR *)0x0) {
            EVP_CIPHER_CTX_cleanup(&EStack_b4);
            ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
            return (CMS_RecipientInfo *)0x0;
          }
          CMS_RecipientInfo_set0_password((CMS_RecipientInfo *)val,pass,passlen);
          st = *(_STACK **)(iVar1 + 8);
          *(undefined4 *)pAVar6 = 0;
          iVar1 = sk_push(st,val);
          pXVar2 = (X509_ALGOR *)0x0;
          if (iVar1 != 0) {
            return (CMS_RecipientInfo *)val;
          }
        }
      }
    }
    ERR_put_error(0x2e,0xa5,0x41,"cms_pwri.c",0xcd);
    EVP_CIPHER_CTX_cleanup(&EStack_b4);
    ASN1_item_free(val,(ASN1_ITEM *)CMS_RecipientInfo_it);
  }
  if (pXVar2 == (X509_ALGOR *)0x0) {
    return (CMS_RecipientInfo *)0x0;
  }
LAB_0021ad70:
  X509_ALGOR_free(pXVar2);
  return (CMS_RecipientInfo *)0x0;
}
