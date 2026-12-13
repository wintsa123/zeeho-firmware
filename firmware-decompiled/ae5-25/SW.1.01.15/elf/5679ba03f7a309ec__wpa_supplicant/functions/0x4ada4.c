// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0004ada4
// 地址：0x4ada4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004ada4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00020f40(*(undefined4 *)((int)param_1 + 8));
  free(param_1);
  return;
}
