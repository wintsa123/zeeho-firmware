// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00084320
// 地址：0x84320
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00084320(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00083f00(param_1,"EAP deinit");
  FUN_000842f0(param_1);
  if (*(int *)((int)param_1 + 0xac) != 0) {
    FUN_000ae300();
  }
  FUN_000ae300(*(undefined4 *)((int)param_1 + 0xa8));
  free(param_1);
  return;
}
