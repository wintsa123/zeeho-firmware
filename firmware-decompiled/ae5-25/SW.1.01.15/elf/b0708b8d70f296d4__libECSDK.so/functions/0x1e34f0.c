// 功能：调用 FUN_001e3350 并返回其结果。
// 名称：i2d_PKCS8PrivateKey_bio
// 地址：0x1e34f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8PrivateKey_bio
              (BIO *bp,EVP_PKEY *x,EVP_CIPHER *enc,char *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = FUN_001e3350(bp,x,1,0xffffffff,enc,kstr,klen,cb,u);
  return iVar1;
}
