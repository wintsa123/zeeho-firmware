// 功能：调用 FUN_00127c44 并返回其结果。
// 名称：i2d_PKCS8PrivateKey_nid_bio
// 地址：0x127df4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PKCS8PrivateKey_nid_bio
              (BIO *bp,EVP_PKEY *x,int nid,char *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = FUN_00127c44(bp,x,1,nid,0,kstr,klen,cb,u);
  return iVar1;
}
