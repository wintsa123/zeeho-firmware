// 功能：功能未能确认；可见对 BN_free、BN_clear_free 的调用。
// 名称：FUN_00075458
// 地址：0x75458
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075458(BIGNUM *param_1,int param_2)

{
  if (param_2 == 0) {
    BN_free(param_1);
    return;
  }
  BN_clear_free(param_1);
  return;
}
