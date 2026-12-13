// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000c6546
// 地址：0xc6546
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6546(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *__ptr;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)*param_1;
  while (puVar1 != param_1) {
    __ptr = (void *)FUN_000c5e3c();
    free(__ptr);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = (undefined4 *)param_1[2];
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != param_1 + 2) {
    FUN_000c5e3c();
    FUN_000c5e88();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  free(param_1);
  return;
}
