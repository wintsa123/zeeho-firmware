// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、ERR_put_error、EVP_CIPHER_CTX_key_length、OPENSSL_die、ASN1_TYPE_unpack_sequence，使用字符串 "crypto/evp/p5_crpt2.c"，并访问全局量 LAB_0010e058，根据条件分支处理。
// 名称：FUN_0010df64
// 地址：0x10df64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0010df64(EVP_CIPHER_CTX *param_1,char *param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  EVP_CIPHER *pEVar1;
  size_t len;
  PBKDF2PARAM *a;
  uint uVar2;
  char *name;
  EVP_MD *digest;
  long iter;
  int iVar3;
  int iVar4;
  uchar *salt;
  ASN1_STRING *pAVar5;
  int local_6c;
  uchar auStack_68 [68];

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  if (pEVar1 == (EVP_CIPHER *)0x0) {
    ERR_put_error(6,0xa4,0x83,"crypto/evp/p5_crpt2.c",199);
    a = (PBKDF2PARAM *)0x0;
    len = 0;
    iVar4 = 0;
  }
  else {
    len = EVP_CIPHER_CTX_key_length(param_1);
    if (0x40 < len) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: keylen <= sizeof(key)","crypto/evp/p5_crpt2.c",0xcb);
    }
    a = (PBKDF2PARAM *)ASN1_TYPE_unpack_sequence(PBKDF2PARAM_it,param_4);
    if (a == (PBKDF2PARAM *)0x0) {
      iVar3 = 0xd2;
      iVar4 = 0x72;
    }
    else {
      len = EVP_CIPHER_CTX_key_length(param_1);
      if ((a->keylength == (ASN1_INTEGER *)0x0) ||
         (uVar2 = ASN1_INTEGER_get(a->keylength), len == uVar2)) {
        iVar4 = 0xa3;
        if (a->prf != (X509_ALGOR *)0x0) {
          iVar4 = OBJ_obj2nid(a->prf->algorithm);
        }
        iVar4 = EVP_PBE_find(1,iVar4,(int *)0x0,&local_6c,(undefined1 **)0x0);
        if (iVar4 == 0) {
          iVar3 = 0xe5;
        }
        else {
          name = OBJ_nid2sn(local_6c);
          digest = EVP_get_digestbyname(name);
          if (digest != (EVP_MD *)0x0) {
            if (a->salt->type == 4) {
              pAVar5 = (a->salt->value).asn1_string;
              salt = pAVar5->data;
              iVar4 = pAVar5->length;
              iter = ASN1_INTEGER_get(a->iter);
              iVar3 = PKCS5_PBKDF2_HMAC(param_2,param_3,salt,iVar4,iter,digest,len,auStack_68);
              iVar4 = 0;
              if (iVar3 != 0) {
                iVar4 = EVP_CipherInit_ex(param_1,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,
                                          (uchar *)0x0,param_7);
              }
            }
            else {
              ERR_put_error(6,0xa4,0x7e,"crypto/evp/p5_crpt2.c",0xf0);
              iVar4 = 0;
            }
            goto LAB_0010e058;
          }
          iVar3 = 0xeb;
        }
        iVar4 = 0;
        ERR_put_error(6,0xa4,0x7d,"crypto/evp/p5_crpt2.c",iVar3);
        goto LAB_0010e058;
      }
      iVar3 = 0xdb;
      iVar4 = 0x7b;
    }
    ERR_put_error(6,0xa4,iVar4,"crypto/evp/p5_crpt2.c",iVar3);
    iVar4 = 0;
  }
LAB_0010e058:
  OPENSSL_cleanse(auStack_68,len);
  PBKDF2PARAM_free(a);
  return iVar4;
}
