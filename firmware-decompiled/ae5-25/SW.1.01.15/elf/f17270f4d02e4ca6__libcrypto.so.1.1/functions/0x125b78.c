// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_PUBKEY
// 地址：0x125b78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * PEM_read_PUBKEY(FILE *fp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  EVP_PKEY *pEVar1;

  pEVar1 = PEM_ASN1_read(d2i_PUBKEY + 1,"PUBLIC KEY",fp,x,cb,u);
  return pEVar1;
}
