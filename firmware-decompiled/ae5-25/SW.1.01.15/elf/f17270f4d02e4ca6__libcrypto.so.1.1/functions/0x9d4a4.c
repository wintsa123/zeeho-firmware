// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_key_length、EVP_CIPHER_CTX_cipher、EVP_CIPHER_type、EVP_des_ede3_wrap、EVP_aes_128_wrap，使用字符串 "crypto/cms/cms_kari.c"，并访问全局量 DAT_001c7370，根据条件分支处理。
// 名称：FUN_0009d4a4
// 地址：0x9d4a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d4a4(int param_1,int *param_2)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  ASN1_VALUE *pAVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  EVP_CIPHER *cipher;
  int *piVar10;
  EVP_CIPHER_CTX *ctx;
  void *local_30;
  int aiStack_2c [2];

  if (*param_2 == 1) {
    iVar7 = param_2[1];
    iVar8 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    ctx = *(EVP_CIPHER_CTX **)(iVar7 + 0x18);
    uVar9 = *(undefined4 *)(iVar7 + 0x10);
    cipher = *(EVP_CIPHER **)(iVar8 + 0xc);
    iVar1 = EVP_CIPHER_key_length(cipher);
    pEVar2 = EVP_CIPHER_CTX_cipher(ctx);
    if (pEVar2 == (EVP_CIPHER *)0x0) {
      iVar5 = EVP_CIPHER_type(cipher);
      if (iVar5 == 0x2c) {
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
      pEVar2 = EVP_CIPHER_CTX_cipher(ctx);
      uVar3 = EVP_CIPHER_flags(pEVar2);
      if ((uVar3 & 0xf0007) != 0x10002) {
        return 0;
      }
    }
    piVar10 = *(int **)(iVar7 + 4);
    if (*piVar10 == -1) {
      *piVar10 = 2;
      pAVar6 = ASN1_item_new((ASN1_ITEM *)&DAT_001c7370);
      piVar10[1] = (int)pAVar6;
      if (pAVar6 == (ASN1_VALUE *)0x0) {
        return 0;
      }
    }
    iVar1 = FUN_0009bafc(param_2,0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
    while( true ) {
      iVar5 = OPENSSL_sk_num(uVar9);
      if (iVar5 <= iVar1) break;
      iVar5 = OPENSSL_sk_value(uVar9,iVar1);
      iVar4 = EVP_PKEY_derive_set_peer(*(EVP_PKEY_CTX **)(iVar7 + 0x14),*(EVP_PKEY **)(iVar5 + 8));
      if (iVar4 < 1) {
        return 0;
      }
      iVar4 = FUN_0009cfec(&local_30,aiStack_2c,*(undefined4 *)(iVar8 + 0x10),
                           *(undefined4 *)(iVar8 + 0x14),iVar7 + 0x14,iVar7 + 0x18,1);
      if (iVar4 == 0) {
        return 0;
      }
      ASN1_STRING_set0(*(ASN1_STRING **)(iVar5 + 4),local_30,aiStack_2c[0]);
      iVar1 = iVar1 + 1;
    }
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
    ERR_put_error(0x2e,0xb2,0xb5,"crypto/cms/cms_kari.c",0x175);
  }
  return uVar9;
}
