// 功能：功能未能确认；可见对 BN_clear_free、EC_GROUP_free 的调用。
// 名称：FUN_00075762
// 地址：0x75762
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075762(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  BN_clear_free((BIGNUM *)param_1[6]);
  BN_clear_free((BIGNUM *)param_1[5]);
  BN_clear_free((BIGNUM *)param_1[4]);
  BN_clear_free((BIGNUM *)param_1[3]);
  EC_GROUP_free((EC_GROUP *)*param_1);
  BN_CTX_free((BN_CTX *)param_1[2]);
  free(param_1);
  return;
}
