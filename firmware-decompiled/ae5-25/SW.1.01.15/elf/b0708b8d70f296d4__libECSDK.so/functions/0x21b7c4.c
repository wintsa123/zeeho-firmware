// 功能：实现 cms_RecipientInfo_kari_encrypt：转换、编码或序列化数据；调用 EVP_CIPHER_key_length、EVP_CIPHER_CTX_cipher、EVP_CIPHER_type、EVP_des_ede3_wrap、EVP_aes_128_wrap，使用字符串 "cms_kari.c"，并访问全局量 LAB_0021b8ea，根据条件分支处理。
// 名称：cms_RecipientInfo_kari_encrypt
// 地址：0x21b7c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_RecipientInfo_kari_encrypt(int param_1,int *param_2)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  ulong uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  ASN1_VALUE *pAVar7;
  uchar *out;
  int iVar8;
  EVP_CIPHER_CTX *ctx;
  EVP_CIPHER *cipher;
  int *piVar9;
  undefined4 uVar10;
  uchar *in;
  _STACK *p_Var11;
  int iVar12;
  uint local_70;
  int local_6c;
  uchar auStack_68 [68];

  if (*param_2 == 1) {
    iVar8 = param_2[1];
    iVar12 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    ctx = (EVP_CIPHER_CTX *)(iVar8 + 0x18);
    p_Var11 = *(_STACK **)(iVar8 + 0x10);
    cipher = *(EVP_CIPHER **)(iVar12 + 0xc);
    iVar1 = EVP_CIPHER_key_length(cipher);
    pEVar2 = EVP_CIPHER_CTX_cipher(ctx);
    if (pEVar2 == (EVP_CIPHER *)0x0) {
      iVar4 = EVP_CIPHER_type(cipher);
      if (iVar4 == 0x2c) {
        pEVar2 = (EVP_CIPHER *)EVP_des_ede3_wrap();
      }
      else if (iVar1 < 0x11) {
        pEVar2 = (EVP_CIPHER *)EVP_aes_128_wrap();
      }
      else if (iVar1 < 0x19) {
        pEVar2 = (EVP_CIPHER *)EVP_aes_192_wrap();
      }
      else {
        pEVar2 = (EVP_CIPHER *)EVP_aes_256_wrap();
      }
      iVar1 = EVP_EncryptInit_ex(ctx,pEVar2,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      uVar3 = EVP_CIPHER_CTX_flags(ctx);
      if ((uVar3 & 0xf0007) != 0x10002) {
        return 0;
      }
    }
    piVar9 = *(int **)(iVar8 + 4);
    if (*piVar9 == -1) {
      *piVar9 = 2;
      pAVar7 = ASN1_item_new((ASN1_ITEM *)CMS_OriginatorPublicKey_it);
      piVar9[1] = (int)pAVar7;
      if (pAVar7 == (ASN1_VALUE *)0x0) {
        return 0;
      }
    }
    iVar1 = cms_env_asn1_ctrl(param_2,0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
    while (iVar4 = sk_num(p_Var11), iVar1 < iVar4) {
      pvVar5 = sk_value(p_Var11,iVar1);
      iVar4 = EVP_PKEY_derive_set_peer
                        (*(EVP_PKEY_CTX **)(iVar8 + 0x14),*(EVP_PKEY **)((int)pvVar5 + 8));
      if (iVar4 < 1) {
        return 0;
      }
      in = *(uchar **)(iVar12 + 0x10);
      iVar4 = *(int *)(iVar12 + 0x14);
      local_70 = EVP_CIPHER_CTX_key_length(ctx);
      if (0x40 < local_70) {
        return 0;
      }
      iVar6 = EVP_PKEY_derive(*(EVP_PKEY_CTX **)(iVar8 + 0x14),auStack_68,&local_70);
      if ((iVar6 < 1) ||
         (iVar6 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,(uchar *)0x0,1),
         iVar6 == 0)) {
LAB_0021b8ea:
        OPENSSL_cleanse(auStack_68,local_70);
        EVP_CIPHER_CTX_cleanup(ctx);
        EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar8 + 0x14));
        *(undefined4 *)(iVar8 + 0x14) = 0;
        return 0;
      }
      iVar6 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_6c,in,iVar4);
      if ((iVar6 == 0) || (out = CRYPTO_malloc(local_6c,"cms_kari.c",0x105), out == (uchar *)0x0))
      goto LAB_0021b8ea;
      iVar1 = iVar1 + 1;
      iVar6 = EVP_CipherUpdate(ctx,out,&local_6c,in,iVar4);
      iVar4 = local_6c;
      if (iVar6 == 0) {
        OPENSSL_cleanse(auStack_68,local_70);
        CRYPTO_free(out);
        EVP_CIPHER_CTX_cleanup(ctx);
        EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar8 + 0x14));
        *(undefined4 *)(iVar8 + 0x14) = 0;
        return 0;
      }
      OPENSSL_cleanse(auStack_68,local_70);
      EVP_CIPHER_CTX_cleanup(ctx);
      EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar8 + 0x14));
      *(undefined4 *)(iVar8 + 0x14) = 0;
      ASN1_STRING_set0(*(ASN1_STRING **)((int)pvVar5 + 4),out,iVar4);
    }
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
    ERR_put_error(0x2e,0xb2,0xb5,"cms_kari.c",0x1ae);
  }
  return uVar10;
}
