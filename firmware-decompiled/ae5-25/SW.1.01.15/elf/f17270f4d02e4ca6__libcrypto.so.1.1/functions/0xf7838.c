// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、BN_is_zero 的调用。
// 名称：FUN_000f7838
// 地址：0xf7838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000f7838(EC_GROUP *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = BN_is_zero(*(undefined4 *)(param_2 + 0xc)), iVar1 == 0)) {
    iVar1 = BN_usub(*(BIGNUM **)(param_2 + 0xc),*(BIGNUM **)(param_1 + 0x24),
                    *(BIGNUM **)(param_2 + 0xc));
    return iVar1;
  }
  return 1;
}
