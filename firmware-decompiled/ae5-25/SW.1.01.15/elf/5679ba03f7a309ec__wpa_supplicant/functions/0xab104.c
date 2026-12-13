// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000ab104
// 地址：0xab104
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ab104(void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar2 = (int *)*(int *)((int)param_1 + 0x200);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    FUN_000aabd8(piVar2);
    piVar2 = (int *)iVar3;
  }
  FUN_000257a0(0xaad55,param_1,0);
  puVar1 = (undefined4 *)((int)param_1 + -4);
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar1 != (undefined4 *)((int)param_1 + 0x1fc));
  free(param_1);
  return;
}
