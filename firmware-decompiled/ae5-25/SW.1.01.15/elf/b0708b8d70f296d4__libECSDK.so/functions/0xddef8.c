// 功能：通过过程链接表转发对 d2i_PKCS8PrivateKey_bio 的调用。
// 名称：d2i_PKCS8PrivateKey_bio
// 地址：0xddef8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PKCS8PrivateKey_bio(BIO *bp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pEVar1;

  pEVar1 = d2i_PKCS8PrivateKey_bio(bp,x,cb,u);
  return pEVar1;
}
