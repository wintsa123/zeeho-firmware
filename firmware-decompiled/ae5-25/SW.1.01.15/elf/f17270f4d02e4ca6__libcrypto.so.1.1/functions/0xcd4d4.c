// 功能：调用 ECDSA_do_sign_ex 并返回其结果。
// 名称：ECDSA_do_sign
// 地址：0xcd4d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ECDSA_SIG * ECDSA_do_sign(uchar *dgst,int dgst_len,EC_KEY *eckey)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = ECDSA_do_sign_ex(dgst,dgst_len,(BIGNUM *)0x0,(BIGNUM *)0x0,eckey);
  return pEVar1;
}
