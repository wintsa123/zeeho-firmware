// 功能：实现 PKCS12_PBE_keyivgen：处理相关业务逻辑；调用 ERR_put_error、d2i_PBEPARAM、ASN1_INTEGER_get、EVP_CIPHER_key_length、PKCS12_key_gen_asc，使用字符串 "p12_crpt.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_PBE_keyivgen
// 地址：0x1f210c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS12_PBE_keyivgen(EVP_CIPHER_CTX *ctx,char *pass,int passlen,ASN1_TYPE *param,
                       EVP_CIPHER *cipher,EVP_MD *md_type,int en_de)

{
  PBEPARAM *a;
  int iVar1;
  uchar *salt;
  ASN1_STRING *pAVar2;
  int iVar3;
  int local_8c;
  uchar *local_7c;
  uchar auStack_78 [16];
  uchar auStack_68 [68];

  if (cipher != (EVP_CIPHER *)0x0) {
    if (((param == (ASN1_TYPE *)0x0) || (param->type != 0x10)) ||
       (pAVar2 = (param->value).asn1_string, pAVar2 == (ASN1_STRING *)0x0)) {
      ERR_put_error(0x23,0x78,0x65,"p12_crpt.c",0x56);
    }
    else {
      local_7c = pAVar2->data;
      a = d2i_PBEPARAM((PBEPARAM **)0x0,&local_7c,pAVar2->length);
      if (a == (PBEPARAM *)0x0) {
        ERR_put_error(0x23,0x78,0x65,"p12_crpt.c",0x5c);
      }
      else {
        if (a->iter == (ASN1_INTEGER *)0x0) {
          local_8c = 1;
        }
        else {
          local_8c = ASN1_INTEGER_get(a->iter);
        }
        salt = a->salt->data;
        iVar3 = a->salt->length;
        iVar1 = EVP_CIPHER_key_length(cipher);
        iVar1 = PKCS12_key_gen_asc(pass,passlen,salt,iVar3,1,local_8c,iVar1,auStack_68,md_type);
        if (iVar1 == 0) {
          iVar3 = 0x68;
          iVar1 = 0x6b;
        }
        else {
          iVar1 = EVP_CIPHER_iv_length(cipher);
          iVar1 = PKCS12_key_gen_asc(pass,passlen,salt,iVar3,2,local_8c,iVar1,auStack_78,md_type);
          if (iVar1 != 0) {
            PBEPARAM_free(a);
            iVar1 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,auStack_68,auStack_78,en_de);
            OPENSSL_cleanse(auStack_68,0x40);
            OPENSSL_cleanse(auStack_78,0x10);
            return iVar1;
          }
          iVar3 = 0x6e;
          iVar1 = 0x6a;
        }
        ERR_put_error(0x23,0x78,iVar1,"p12_crpt.c",iVar3);
        PBEPARAM_free(a);
      }
    }
  }
  return 0;
}
