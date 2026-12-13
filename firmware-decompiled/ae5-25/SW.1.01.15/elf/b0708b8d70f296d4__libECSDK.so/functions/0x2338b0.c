// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_usub 的调用。
// 名称：ec_GFp_simple_invert
// 地址：0x2338b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ec_GFp_simple_invert(EC_GROUP *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    iVar1 = BN_usub((BIGNUM *)(param_2 + 0x18),(BIGNUM *)(param_1 + 0x48),(BIGNUM *)(param_2 + 0x18)
                   );
    return iVar1;
  }
  return 1;
}
