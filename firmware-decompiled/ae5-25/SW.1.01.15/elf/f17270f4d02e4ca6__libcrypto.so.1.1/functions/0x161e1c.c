// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_PrivateKey_fp
// 地址：0x161e1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PrivateKey_fp(FILE *fp,EVP_PKEY **a)

{
  EVP_PKEY *pEVar1;

  pEVar1 = ASN1_d2i_fp(EVP_PKEY_new + 1,d2i_AutoPrivateKey + 1,fp,a);
  return pEVar1;
}
