// 功能：功能未能确认；可见对 RSA_size、ERR_put_error 的调用。
// 名称：RSA_verify_ASN1_OCTET_STRING
// 地址：0x13d510
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_verify_ASN1_OCTET_STRING(int type,uchar *m,uint m_length,uchar *sigbuf,uint siglen,RSA *rsa)

{
  uint num;
  uchar *to;
  int iVar1;
  ASN1_STRING *a;
  int iVar2;
  uchar *local_24;

  num = RSA_size(rsa);
  if (num != siglen) {
    ERR_put_error(4,0x78,0x77,"crypto/rsa/rsa_saos.c",0x41);
    return 0;
  }
  to = CRYPTO_malloc(num,"crypto/rsa/rsa_saos.c",0x46);
  if (to == (uchar *)0x0) {
    ERR_put_error(4,0x78,0x41,"crypto/rsa/rsa_saos.c",0x48);
    iVar2 = 0;
    a = (ASN1_STRING *)0x0;
  }
  else {
    iVar2 = 1;
    iVar1 = RSA_public_decrypt(siglen,sigbuf,to,rsa,1);
    if (0 < iVar1) {
      local_24 = to;
      a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_24,iVar1);
      if (a != (ASN1_OCTET_STRING *)0x0) {
        if ((a->length != m_length) || (iVar1 = memcmp(m,a->data,a->length), iVar1 != 0)) {
          iVar2 = 0;
          ERR_put_error(4,0x78,0x68,"crypto/rsa/rsa_saos.c",0x57);
        }
        goto LAB_0013d5a6;
      }
    }
    a = (ASN1_STRING *)0x0;
    iVar2 = 0;
  }
LAB_0013d5a6:
  ASN1_OCTET_STRING_free(a);
  CRYPTO_clear_free(to,siglen,"crypto/rsa/rsa_saos.c",0x5d);
  return iVar2;
}
