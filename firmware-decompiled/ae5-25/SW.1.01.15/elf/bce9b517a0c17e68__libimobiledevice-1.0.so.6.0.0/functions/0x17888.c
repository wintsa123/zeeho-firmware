// 功能：通过过程链接表转发对 PEM_write_bio_PrivateKey 的调用。
// 名称：PEM_write_bio_PrivateKey
// 地址：0x17888
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PEM_write_bio_PrivateKey
              (BIO *bp,EVP_PKEY *x,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = PEM_write_bio_PrivateKey(bp,x,enc,kstr,klen,cb,u);
  return iVar1;
}
