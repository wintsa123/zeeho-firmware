// 功能：功能未能确认；可见对 BN_copy 的调用。
// 名称：ec_GFp_simple_group_copy
// 地址：0x232fe0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GFp_simple_group_copy(int param_1,int param_2)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x48),(BIGNUM *)(param_2 + 0x48));
  if (((pBVar1 == (BIGNUM *)0x0) ||
      (pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x74),(BIGNUM *)(param_2 + 0x74)),
      pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x88),(BIGNUM *)(param_2 + 0x88)),
     pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  return 1;
}
