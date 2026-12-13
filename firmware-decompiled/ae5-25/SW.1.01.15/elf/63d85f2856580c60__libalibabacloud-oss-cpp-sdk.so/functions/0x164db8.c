// 功能：通过过程链接表转发对 PEM_read_bio_PrivateKey 的调用。
// 名称：PEM_read_bio_PrivateKey
// 地址：0x164db8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * PEM_read_bio_PrivateKey(BIO *bp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pEVar1;

  pEVar1 = PEM_read_bio_PrivateKey(bp,x,cb,u);
  return pEVar1;
}
