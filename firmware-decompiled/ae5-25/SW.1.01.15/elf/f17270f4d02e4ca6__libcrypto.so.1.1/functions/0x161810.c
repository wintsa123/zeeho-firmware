// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_RSA_PUBKEY_fp
// 地址：0x161810
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * d2i_RSA_PUBKEY_fp(FILE *fp,RSA **rsa)

{
  RSA *pRVar1;

  pRVar1 = ASN1_d2i_fp(RSA_new + 1,d2i_RSA_PUBKEY + 1,fp,rsa);
  return pRVar1;
}
