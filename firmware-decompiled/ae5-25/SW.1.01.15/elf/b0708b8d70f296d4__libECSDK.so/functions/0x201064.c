// 功能：功能未能确认；可见对 BN_copy 的调用。
// 名称：ec_GF2m_simple_point_copy
// 地址：0x201064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_point_copy(int param_1,int param_2)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_copy((BIGNUM *)(param_1 + 4),(BIGNUM *)(param_2 + 4));
  if (((pBVar1 == (BIGNUM *)0x0) ||
      (pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x18),(BIGNUM *)(param_2 + 0x18)),
      pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy((BIGNUM *)(param_1 + 0x2c),(BIGNUM *)(param_2 + 0x2c)),
     pBVar1 == (BIGNUM *)0x0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  return 1;
}
