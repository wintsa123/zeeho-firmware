// 功能：实现 PEM_write_PKCS8PrivateKey：设置、写入或发送数据；调用 BIO_new_fp、ERR_put_error、FUN_00127c44、BIO_free，使用字符串 "crypto/pem/pem_pk8.c"，根据条件分支处理。
// 名称：PEM_write_PKCS8PrivateKey
// 地址：0x127e74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_PKCS8PrivateKey
              (FILE *fp,EVP_PKEY *x,EVP_CIPHER *enc,char *kstr,int klen,undefined1 *cd,void *u)

{
  BIO *a;
  int iVar1;

  a = BIO_new_fp(fp,0);
  if (a == (BIO *)0x0) {
    ERR_put_error(9,0x7d,7,"crypto/pem/pem_pk8.c",0xb9);
    return 0;
  }
  iVar1 = FUN_00127c44(a,x,0,0xffffffff,enc,kstr,klen,cd,u);
  BIO_free(a);
  return iVar1;
}
