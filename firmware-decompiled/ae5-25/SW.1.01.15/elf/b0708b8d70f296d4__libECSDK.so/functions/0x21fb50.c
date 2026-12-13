// 功能：功能未能确认；可见对 RSA_size、ERR_put_error 的调用。
// 名称：RSA_verify_ASN1_OCTET_STRING
// 地址：0x21fb50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_verify_ASN1_OCTET_STRING(int type,uchar *m,uint m_length,uchar *sigbuf,uint siglen,RSA *rsa)

{
  size_t len;
  uchar *to;
  int iVar1;
  ASN1_OCTET_STRING *a;
  int iVar2;
  uchar *local_24 [2];

  len = RSA_size(rsa);
  if (len != siglen) {
    ERR_put_error(4,0x78,0x77,"rsa_saos.c",0x74);
    return 0;
  }
  to = CRYPTO_malloc(len,"rsa_saos.c",0x78);
  if (to == (uchar *)0x0) {
    ERR_put_error(4,0x78,0x41,"rsa_saos.c",0x7a);
    return 0;
  }
  iVar2 = 1;
  iVar1 = RSA_public_decrypt(len,sigbuf,to,rsa,1);
  if (0 < iVar1) {
    local_24[0] = to;
    a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,local_24,iVar1);
    if (a != (ASN1_OCTET_STRING *)0x0) {
      if ((a->length != m_length) || (iVar1 = memcmp(m,a->data,a->length), iVar1 != 0)) {
        iVar2 = 0;
        ERR_put_error(4,0x78,0x68,"rsa_saos.c",0x89);
      }
      ASN1_STRING_free(a);
      goto LAB_0021fbac;
    }
  }
  iVar2 = 0;
LAB_0021fbac:
  OPENSSL_cleanse(to,len);
  CRYPTO_free(to);
  return iVar2;
}
