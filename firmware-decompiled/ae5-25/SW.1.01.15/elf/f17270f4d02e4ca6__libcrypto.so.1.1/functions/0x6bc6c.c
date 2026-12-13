// 功能：功能未能确认；可见对 EVP_MD_CTX_new、ERR_put_error 的调用。
// 名称：ASN1_verify
// 地址：0x6bc6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_verify(undefined1 *i2d,X509_ALGOR *algor1,ASN1_BIT_STRING *signature,char *data,
               EVP_PKEY *pkey)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  void *d;
  void *local_2c [2];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    ERR_put_error(0xd,0x89,0x41,"crypto/asn1/a_verify.c",0x23);
    EVP_MD_CTX_free(0);
    return -1;
  }
  iVar1 = OBJ_obj2nid(algor1->algorithm);
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    iVar1 = -1;
    ERR_put_error(0xd,0x89,0xa1,"crypto/asn1/a_verify.c",0x29);
  }
  else if ((signature->type == 3) && ((signature->flags & 7U) != 0)) {
    iVar1 = -1;
    ERR_put_error(0xd,0x89,0xdc,"crypto/asn1/a_verify.c",0x2e);
  }
  else {
    cnt = (*(code *)i2d)(data,0);
    d = CRYPTO_malloc(cnt,"crypto/asn1/a_verify.c",0x33);
    if (d == (void *)0x0) {
      ERR_put_error(0xd,0x89,0x41,"crypto/asn1/a_verify.c",0x35);
      iVar1 = -1;
    }
    else {
      local_2c[0] = d;
      (*(code *)i2d)(data,local_2c);
      iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
      if ((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,d,cnt), iVar1 == 0)) {
        CRYPTO_clear_free(d,cnt,"crypto/asn1/a_verify.c",0x3e);
        ERR_put_error(0xd,0x89,6,"crypto/asn1/a_verify.c",0x41);
        iVar1 = 0;
      }
      else {
        CRYPTO_clear_free(d,cnt,"crypto/asn1/a_verify.c",0x3e);
        iVar1 = EVP_VerifyFinal(ctx,signature->data,signature->length,pkey);
        if (iVar1 < 1) {
          ERR_put_error(0xd,0x89,6,"crypto/asn1/a_verify.c",0x48);
          iVar1 = 0;
        }
        else {
          iVar1 = 1;
        }
      }
    }
  }
  EVP_MD_CTX_free(ctx);
  return iVar1;
}
