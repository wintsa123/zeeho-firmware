// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003d554
// 地址：0x3d554
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d554(void *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  code *pcVar4;

  iVar2 = *(int *)((int)param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = (uint)*(byte *)((int)param_1 + 8);
    puVar3 = &DAT_00084e90;
  }
  else if (iVar2 == 1) {
    uVar1 = (uint)*(byte *)((int)param_1 + 8);
    puVar3 = &DAT_00084e78;
  }
  else {
    if (iVar2 != 2) goto LAB_0003d566;
    uVar1 = (uint)*(byte *)((int)param_1 + 8);
    puVar3 = &DAT_00084e84;
  }
  if (*(int *)(puVar3 + uVar1 * 4) != 0) {
    pcVar4 = *(code **)(*(int *)(puVar3 + uVar1 * 4) + 4);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1);
    }
    free(param_1);
    return 0;
  }
LAB_0003d566:
  FUN_0003cd9c(0,"AlgDestroy: ERROR!! func is NULL");
  free(param_1);
  return 0xfffefffc;
}
