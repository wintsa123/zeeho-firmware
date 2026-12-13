// 功能：功能未能确认；可见对 EC_POINT_free、EC_POINT_clear_free 的调用。
// 名称：FUN_000b17e6
// 地址：0xb17e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b17e6(EC_POINT *param_1,int param_2)

{
  if (param_2 == 0) {
    EC_POINT_free(param_1);
    return;
  }
  EC_POINT_clear_free(param_1);
  return;
}
