// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000445d8
// 地址：0x445d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000445d8(undefined4 *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  FUN_0004411e(param_1);
  free(param_1);
  return;
}
