// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_EC_PUBKEY_fp
// 地址：0x161a60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * d2i_EC_PUBKEY_fp(FILE *fp,EC_KEY **eckey)

{
  EC_KEY *pEVar1;

  pEVar1 = ASN1_d2i_fp(EC_KEY_new + 1,d2i_EC_PUBKEY + 1,fp,eckey);
  return pEVar1;
}
