// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：BN_mod_inverse
// 地址：0x8e76c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  int local_c;

  pBVar1 = (BIGNUM *)FUN_0008e0fc(ret);
  if (local_c == 0) {
    return pBVar1;
  }
  ERR_put_error(3,0x6e,0x6c,"crypto/bn/bn_gcd.c",0x83);
  return pBVar1;
}
