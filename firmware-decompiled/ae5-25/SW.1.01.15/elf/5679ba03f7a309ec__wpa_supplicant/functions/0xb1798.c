// 功能：功能未能确认；可见对 EC_POINT_new 的调用。
// 名称：FUN_000b1798
// 地址：0xb1798
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b1798(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  EC_POINT_new((EC_GROUP *)*param_1);
  return;
}
