// 功能：功能未能确认；可见对 BN_clear_free、BN_dup 的调用。
// 名称：EC_KEY_set_private_key
// 地址：0x1c8bd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_private_key(EC_KEY *key,BIGNUM *prv)

{
  BIGNUM *pBVar1;

  if (*(BIGNUM **)(key + 0xc) != (BIGNUM *)0x0) {
    BN_clear_free(*(BIGNUM **)(key + 0xc));
  }
  pBVar1 = BN_dup(prv);
  *(BIGNUM **)(key + 0xc) = pBVar1;
  return (uint)(pBVar1 != (BIGNUM *)0x0);
}
