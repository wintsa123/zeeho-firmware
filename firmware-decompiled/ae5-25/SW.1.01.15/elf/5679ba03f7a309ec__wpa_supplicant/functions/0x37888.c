// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00037888
// 地址：0x37888
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00037888(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = *(undefined4 **)((int)param_1 + 0x10);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)((int)param_1 + 0x10)) {
    FUN_00037860();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  if (-1 < *(int *)((int)param_1 + 0xc)) {
    close(*(int *)((int)param_1 + 0xc));
    FUN_00025684(*(undefined4 *)((int)param_1 + 0xc),0);
  }
  free(*(void **)((int)param_1 + 0x18));
  free(param_1);
  return;
}
