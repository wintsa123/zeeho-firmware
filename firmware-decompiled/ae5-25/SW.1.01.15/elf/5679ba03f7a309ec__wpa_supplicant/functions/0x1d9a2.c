// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0001d9a2
// 地址：0x1d9a2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d9a2(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  FUN_000202fa(param_1[1],param_1[2]);
  free(param_1);
  return;
}
