// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003ba3e
// 地址：0x3ba3e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003ba3e(undefined4 *param_1)

{
  uint uVar1;

  if (param_1 != (undefined4 *)0x0) {
    for (uVar1 = 0; uVar1 < (uint)param_1[1]; uVar1 = uVar1 + 1) {
      free(*(void **)((int)*param_1 + uVar1 * 8));
    }
    free((void *)*param_1);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}
