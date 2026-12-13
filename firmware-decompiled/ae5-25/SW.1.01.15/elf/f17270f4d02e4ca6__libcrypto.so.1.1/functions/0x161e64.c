// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_PUBKEY_fp
// 地址：0x161e64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PUBKEY_fp(FILE *fp,EVP_PKEY **a)

{
  EVP_PKEY *pEVar1;

  pEVar1 = ASN1_d2i_fp(EVP_PKEY_new + 1,d2i_PUBKEY + 1,fp,a);
  return pEVar1;
}
