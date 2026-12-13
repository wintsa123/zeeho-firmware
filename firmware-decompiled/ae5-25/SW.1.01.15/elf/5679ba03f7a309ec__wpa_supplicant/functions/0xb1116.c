// 功能：功能未能确认；可见对 DH_free 的调用。
// 名称：FUN_000b1116
// 地址：0xb1116
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b1116(DH *param_1)

{
  if (param_1 == (DH *)0x0) {
    return;
  }
  DH_free(param_1);
  return;
}
