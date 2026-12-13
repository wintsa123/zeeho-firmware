// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00023528
// 地址：0x23528
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023528(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  int iVar3;

  iVar1 = 0;
  __ptr = *(void **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = __ptr;
  for (; iVar1 != iVar3; iVar1 = iVar1 + 1) {
    if (*(char *)((int)pvVar2 + 1) == '\n') {
      free(*(void **)((int)pvVar2 + 8));
      free(*(void **)((int)pvVar2 + 0xc));
    }
    pvVar2 = (void *)((int)pvVar2 + 0x38);
  }
  free(__ptr);
  return;
}
