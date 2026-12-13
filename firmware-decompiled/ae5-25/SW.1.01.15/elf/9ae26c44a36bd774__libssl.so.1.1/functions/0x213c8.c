// 功能：通过过程链接表转发对 d2i_RSAPrivateKey_bio 的调用。
// 名称：d2i_RSAPrivateKey_bio
// 地址：0x213c8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * d2i_RSAPrivateKey_bio(BIO *bp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = d2i_RSAPrivateKey_bio(bp,rsa);
  return pRVar1;
}
