// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00048524
// 地址：0x48524
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048524(void *param_1)

{
  int *piVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar1 = *(int **)((int)param_1 + 8);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_00047cfc();
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    FUN_000a77f8();
  }
  free(param_1);
  return;
}
