// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000c6f1c
// 地址：0xc6f1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6f1c(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)((int)param_1 + 4)) {
    FUN_000c6bec(param_1,puVar1,6);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  free(param_1);
  return;
}
