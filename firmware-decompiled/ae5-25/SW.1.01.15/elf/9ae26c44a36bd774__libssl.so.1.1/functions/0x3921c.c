// 功能：功能未能确认；可见对 d2i_PrivateKey、ERR_put_error 的调用。
// 名称：SSL_CTX_use_PrivateKey_ASN1
// 地址：0x3921c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_use_PrivateKey_ASN1(int pk,SSL_CTX *ctx,uchar *d,long len)

{
  EVP_PKEY *pkey;
  int iVar1;
  uchar *local_14;

  local_14 = d;
  pkey = d2i_PrivateKey(pk,(EVP_PKEY **)0x0,&local_14,len);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x14,0xaf,0xd,"ssl/ssl_rsa.c",0x23f);
    return 0;
  }
  iVar1 = SSL_CTX_use_PrivateKey(ctx,pkey);
  EVP_PKEY_free(pkey);
  return iVar1;
}
