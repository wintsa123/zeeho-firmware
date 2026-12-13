// 功能：功能未能确认；可见对 close、unlink 的调用。
// 名称：FUN_000c0484
// 地址：0xc0484
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0484(int *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;

  if (-1 < param_1[1]) {
    FUN_000256e0();
    close(param_1[1]);
  }
  if (*(char **)(*param_1 + 0x1c) != (char *)0x0) {
    unlink(*(char **)(*param_1 + 0x1c));
  }
  piVar1 = (int *)param_1[2];
  piVar3 = (int *)*piVar1;
  while (piVar1 != param_1 + 2) {
    pvVar2 = (void *)FUN_000bf170();
    free(pvVar2);
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  piVar1 = (int *)param_1[5];
  piVar3 = (int *)*piVar1;
  while (piVar1 != param_1 + 5) {
    pvVar2 = (void *)FUN_000bf170();
    free(pvVar2);
    piVar1 = piVar3;
    piVar3 = (int *)*piVar3;
  }
  free(param_1);
  return;
}
