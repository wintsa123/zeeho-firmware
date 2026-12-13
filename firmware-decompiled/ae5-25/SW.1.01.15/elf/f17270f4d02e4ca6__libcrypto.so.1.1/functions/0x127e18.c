// 功能：功能未能确认；可见对 BIO_new_fp、ERR_put_error 的调用。
// 名称：PEM_write_PKCS8PrivateKey_nid
// 地址：0x127e18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_PKCS8PrivateKey_nid
              (FILE *fp,EVP_PKEY *x,int nid,char *kstr,int klen,undefined1 *cb,void *u)

{
  BIO *a;
  int iVar1;

  a = BIO_new_fp(fp,0);
  if (a == (BIO *)0x0) {
    ERR_put_error(9,0x7d,7,"crypto/pem/pem_pk8.c",0xb9);
    return 0;
  }
  iVar1 = FUN_00127c44(a,x,0,nid,0,kstr,klen,cb,u);
  BIO_free(a);
  return iVar1;
}
