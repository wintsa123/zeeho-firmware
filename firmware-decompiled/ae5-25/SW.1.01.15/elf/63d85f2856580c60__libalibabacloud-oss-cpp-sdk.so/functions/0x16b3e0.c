// 功能：通过过程链接表转发对 PEM_read_bio_RSAPublicKey 的调用。
// 名称：PEM_read_bio_RSAPublicKey
// 地址：0x16b3e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * PEM_read_bio_RSAPublicKey(BIO *bp,RSA **x,undefined1 *cb,void *u)

{
  RSA *pRVar1;

  pRVar1 = PEM_read_bio_RSAPublicKey(bp,x,cb,u);
  return pRVar1;
}
