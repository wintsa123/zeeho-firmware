// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00023560
// 地址：0x23560
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023560(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  int iVar3;

  iVar1 = 0;
  __ptr = (void *)*param_1;
  iVar3 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = __ptr;
  for (; iVar1 != iVar3; iVar1 = iVar1 + 1) {
    if ((*(int *)((int)pvVar2 + 4) != 1) && (*(int *)((int)pvVar2 + 0xc) != 0)) {
      FUN_00023528(pvVar2);
    }
    pvVar2 = (void *)((int)pvVar2 + 0x18);
  }
  free(__ptr);
  return;
}
