// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000202fa
// 地址：0x202fa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000202fa(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000202ce();
  free(param_1);
  return;
}
