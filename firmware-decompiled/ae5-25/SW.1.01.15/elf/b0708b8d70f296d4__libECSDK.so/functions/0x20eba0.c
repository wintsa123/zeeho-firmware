// 功能：实现 ASN1_item_verify：检查条件或比较数据并返回判断结果；调用 ERR_put_error、EVP_MD_CTX_init、OBJ_obj2nid、OBJ_find_sigid_algs、ASN1_item_i2d，使用字符串 "a_verify.c"，并访问全局量 LAB_0020ec50，根据条件分支处理。
// 名称：ASN1_item_verify
// 地址：0x20eba0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_verify(ASN1_ITEM *it,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,void *data,
                    EVP_PKEY *pkey)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  int line;
  code *pcVar2;
  uchar *local_44;
  int local_40;
  int local_3c;
  EVP_MD_CTX EStack_38;

  local_44 = (uchar *)0x0;
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0xd,0xc5,0x43,"a_verify.c",0x92);
    return -1;
  }
  if ((signature->type == 3) && ((signature->flags & 7U) != 0)) {
    ERR_put_error(0xd,0xc5,0xdc,"a_verify.c",0x97);
    return -1;
  }
  EVP_MD_CTX_init(&EStack_38);
  iVar1 = OBJ_obj2nid(algor1->algorithm);
  iVar1 = OBJ_find_sigid_algs(iVar1,&local_40,&local_3c);
  if (iVar1 == 0) {
    iVar1 = 0x9f;
LAB_0020ec50:
    ERR_put_error(0xd,0xc5,199,"a_verify.c",iVar1);
    iVar1 = -1;
  }
  else {
    if (local_40 == 0) {
      if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
         (pcVar2 = *(code **)(pkey->ameth + 100), pcVar2 == (code *)0x0)) {
        iVar1 = 0xa5;
        goto LAB_0020ec50;
      }
      iVar1 = (*pcVar2)(&EStack_38,it,data,algor1,signature,pkey);
      if (iVar1 != 2) goto LAB_0020ec0a;
LAB_0020ec8e:
      cnt = ASN1_item_i2d(data,&local_44,it);
      if (local_44 == (uchar *)0x0) {
        iVar1 = -1;
        ERR_put_error(0xd,0xc5,0x41,"a_verify.c",0xcb);
        goto LAB_0020ec0a;
      }
      iVar1 = EVP_DigestUpdate(&EStack_38,local_44,cnt);
      if (iVar1 != 0) {
        OPENSSL_cleanse(local_44,cnt);
        CRYPTO_free(local_44);
        iVar1 = EVP_DigestVerifyFinal(&EStack_38,signature->data,signature->length);
        if (iVar1 < 1) {
          iVar1 = 0;
          ERR_put_error(0xd,0xc5,6,"a_verify.c",0xda);
        }
        else {
          iVar1 = 1;
        }
        goto LAB_0020ec0a;
      }
      line = 0xd0;
    }
    else {
      name = OBJ_nid2sn(local_40);
      type = EVP_get_digestbyname(name);
      if (type == (EVP_MD *)0x0) {
        iVar1 = -1;
        ERR_put_error(0xd,0xc5,0xa1,"a_verify.c",0xb6);
        goto LAB_0020ec0a;
      }
      iVar1 = EVP_PKEY_type(local_3c);
      if (iVar1 != *(int *)pkey->ameth) {
        iVar1 = -1;
        ERR_put_error(0xd,0xc5,200,"a_verify.c",0xbc);
        goto LAB_0020ec0a;
      }
      iVar1 = EVP_DigestVerifyInit(&EStack_38,(EVP_PKEY_CTX **)0x0,type,(ENGINE *)0x0,pkey);
      if (iVar1 != 0) goto LAB_0020ec8e;
      line = 0xc1;
    }
    iVar1 = 0;
    ERR_put_error(0xd,0xc5,6,"a_verify.c",line);
  }
LAB_0020ec0a:
  EVP_MD_CTX_cleanup(&EStack_38);
  return iVar1;
}
