// 功能：实现 d2i_PKCS8PrivateKey_fp：处理相关业务逻辑；调用 BIO_new_fp、ERR_put_error、d2i_PKCS8PrivateKey_bio、BIO_free，使用字符串 "crypto/pem/pem_pk8.c"，根据条件分支处理，返回处理结果。
// 名称：d2i_PKCS8PrivateKey_fp
// 地址：0x127a84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PKCS8PrivateKey_fp(FILE *fp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  BIO *bp;
  EVP_PKEY *pEVar1;

  bp = BIO_new_fp(fp,0);
  if (bp == (BIO *)0x0) {
    ERR_put_error(9,0x79,7,"crypto/pem/pem_pk8.c",200);
    pEVar1 = (EVP_PKEY *)0x0;
  }
  else {
    pEVar1 = d2i_PKCS8PrivateKey_bio(bp,x,cb,u);
    BIO_free(bp);
  }
  return pEVar1;
}
