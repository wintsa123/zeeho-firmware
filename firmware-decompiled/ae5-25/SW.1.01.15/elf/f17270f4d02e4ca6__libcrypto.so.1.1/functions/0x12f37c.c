// 功能：实现 PKCS7_encrypt：转换、编码或序列化数据；调用 PKCS7_new、ERR_put_error、PKCS7_set_type、PKCS7_set_cipher、OPENSSL_sk_num，使用字符串 "crypto/pkcs7/pk7_smime.c"，并访问全局量 LAB_0012f3dc，根据条件分支处理。
// 名称：PKCS7_encrypt
// 地址：0x12f37c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * PKCS7_encrypt(stack_st_X509 *certs,BIO *in,EVP_CIPHER *cipher,int flags)

{
  PKCS7 *p7;
  int iVar1;
  int iVar2;
  X509 *x509;
  PKCS7_RECIP_INFO *pPVar3;

  p7 = PKCS7_new();
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x73,0x41,"crypto/pkcs7/pk7_smime.c",0x1bc);
  }
  else {
    iVar1 = PKCS7_set_type(p7,0x17);
    if (iVar1 != 0) {
      iVar2 = PKCS7_set_cipher(p7,cipher);
      iVar1 = 0;
      if (iVar2 == 0) {
        ERR_put_error(0x21,0x73,0x79,"crypto/pkcs7/pk7_smime.c",0x1c3);
      }
      else {
        do {
          iVar2 = OPENSSL_sk_num(certs);
          if (iVar2 <= iVar1) {
            if ((flags & 0x1000U) != 0) {
              return p7;
            }
            iVar1 = PKCS7_final(p7,in,flags);
            if (iVar1 != 0) {
              return p7;
            }
            goto LAB_0012f3dc;
          }
          x509 = (X509 *)OPENSSL_sk_value(certs,iVar1);
          pPVar3 = PKCS7_add_recipient(p7,x509);
          iVar1 = iVar1 + 1;
        } while (pPVar3 != (PKCS7_RECIP_INFO *)0x0);
        ERR_put_error(0x21,0x73,0x78,"crypto/pkcs7/pk7_smime.c",0x1ca);
      }
    }
LAB_0012f3dc:
    BIO_free_all((BIO *)0x0);
    PKCS7_free(p7);
  }
  return (PKCS7 *)0x0;
}
