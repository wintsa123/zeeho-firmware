// 功能：功能未能确认；可见对 BIO_new_fp、ERR_put_error 的调用。
// 名称：PEM_write_PrivateKey
// 地址：0x128364
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_PrivateKey
              (FILE *fp,EVP_PKEY *x,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cb,void *u)

{
  BIO *bp;
  int iVar1;

  bp = BIO_new_fp(fp,0);
  if (bp == (BIO *)0x0) {
    ERR_put_error(9,0x8b,7,"crypto/pem/pem_pkey.c",0xbe);
    return 0;
  }
  iVar1 = PEM_write_bio_PrivateKey(bp,x,enc,kstr,klen,cb,u);
  BIO_free(bp);
  return iVar1;
}
