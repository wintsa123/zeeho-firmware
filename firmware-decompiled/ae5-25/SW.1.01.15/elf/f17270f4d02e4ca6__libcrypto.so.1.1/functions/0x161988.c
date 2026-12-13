// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_DSA_PUBKEY_fp
// 地址：0x161988
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * d2i_DSA_PUBKEY_fp(FILE *fp,DSA **dsa)

{
  DSA *pDVar1;

  pDVar1 = ASN1_d2i_fp(DSA_new + 1,d2i_DSA_PUBKEY + 1,fp,dsa);
  return pDVar1;
}
