// 功能：功能未能确认；可见对 i2d_NETSCAPE_SPKI、CRYPTO_malloc 的调用。
// 名称：NETSCAPE_SPKI_b64_encode
// 地址：0x161198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * NETSCAPE_SPKI_b64_encode(NETSCAPE_SPKI *x)

{
  int num;
  uchar *f;
  uchar *t;
  uchar *local_1c;

  num = i2d_NETSCAPE_SPKI(x,(uchar **)0x0);
  f = CRYPTO_malloc(num,"crypto/x509/x509spki.c",0x3e);
  t = CRYPTO_malloc(num << 1,"crypto/x509/x509spki.c",0x3f);
  if (t == (uchar *)0x0 || f == (uchar *)0x0) {
    ERR_put_error(0xb,0x82,0x41,"crypto/x509/x509spki.c",0x41);
    CRYPTO_free(f);
    CRYPTO_free(t);
    return (char *)0x0;
  }
  local_1c = f;
  i2d_NETSCAPE_SPKI(x,&local_1c);
  EVP_EncodeBlock(t,f,num);
  CRYPTO_free(f);
  return (char *)t;
}
