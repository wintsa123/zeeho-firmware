// 功能：功能未能确认；可见对 BN_free、BN_clear_free 的调用。
// 名称：FUN_000b13bc
// 地址：0xb13bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b13bc(BIGNUM *param_1,int param_2)

{
  if (param_2 == 0) {
    BN_free(param_1);
    return;
  }
  BN_clear_free(param_1);
  return;
}
