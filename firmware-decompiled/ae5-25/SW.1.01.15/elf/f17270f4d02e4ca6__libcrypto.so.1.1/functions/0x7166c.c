// 功能：实现 PKCS5_v2_scrypt_keyivgen：处理相关业务逻辑；调用 EVP_CIPHER_CTX_cipher、ERR_put_error、ASN1_TYPE_unpack_sequence、EVP_CIPHER_CTX_key_length、ASN1_INTEGER_get_uint64，使用字符串 "crypto/asn1/p5_scrypt.c"，根据条件分支处理。
// 名称：PKCS5_v2_scrypt_keyivgen
// 地址：0x7166c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS5_v2_scrypt_keyivgen
              (EVP_CIPHER_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,int param_7)

{
  EVP_CIPHER *pEVar1;
  int *piVar2;
  size_t len;
  int iVar3;
  int iVar4;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  size_t local_70;
  int iStack_6c;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  if (pEVar1 == (EVP_CIPHER *)0x0) {
    ERR_put_error(6,0xb4,0x83,"crypto/asn1/p5_scrypt.c",0xe0);
    piVar2 = (int *)0x0;
    iVar3 = 0;
  }
  else {
    piVar2 = (int *)ASN1_TYPE_unpack_sequence(SCRYPT_PARAMS_it,param_4);
    if (piVar2 == (int *)0x0) {
      ERR_put_error(6,0xb4,0x72,"crypto/asn1/p5_scrypt.c",0xe9);
      iVar3 = 0;
    }
    else {
      len = EVP_CIPHER_CTX_key_length(param_1);
      if ((piVar2[4] == 0) ||
         ((iVar3 = ASN1_INTEGER_get_uint64(&local_70), iVar3 != 0 &&
          (iStack_6c == 0 && len == local_70)))) {
        iVar3 = ASN1_INTEGER_get_uint64(&local_78,piVar2[1]);
        if ((iVar3 == 0) ||
           (((iVar3 = ASN1_INTEGER_get_uint64(&local_80,piVar2[2]), iVar3 == 0 ||
             (iVar3 = ASN1_INTEGER_get_uint64(&local_88,piVar2[3]), iVar3 == 0)) ||
            (iVar3 = EVP_PBE_scrypt(0,0,0,0,local_78,uStack_74,local_80,uStack_7c,local_88,uStack_84
                                    ,0,0,0), iVar3 == 0)))) {
          iVar3 = 0;
          ERR_put_error(6,0xb4,0xab,"crypto/asn1/p5_scrypt.c",0xff);
        }
        else {
          iVar4 = EVP_PBE_scrypt(param_2,param_3,((undefined4 *)*piVar2)[2],*(undefined4 *)*piVar2,
                                 local_78,uStack_74,CONCAT44(uStack_7c,local_80),local_88,uStack_84,
                                 0,&local_70,len);
          iVar3 = 0;
          if (iVar4 != 0) {
            iVar3 = EVP_CipherInit_ex(param_1,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)&local_70,
                                      (uchar *)0x0,param_7);
          }
        }
      }
      else {
        iVar3 = 0;
        ERR_put_error(6,0xb4,0x7b,"crypto/asn1/p5_scrypt.c",0xf5);
      }
      if (len != 0) {
        OPENSSL_cleanse(&local_70,len);
      }
    }
  }
  SCRYPT_PARAMS_free(piVar2);
  return iVar3;
}
