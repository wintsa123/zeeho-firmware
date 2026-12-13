// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0007af58
// 地址：0x7af58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007af58(void *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x3c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x3c));
  }
  pvVar2 = *(void **)((int)param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    if (0 < *(int *)((int)param_1 + 0x20)) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_000a8ae8(*(undefined4 *)((int)pvVar2 + iVar4));
        pvVar2 = *(void **)((int)param_1 + 0x40);
      } while (iVar3 < *(int *)((int)param_1 + 0x20));
    }
    free(pvVar2);
  }
  pvVar2 = *(void **)((int)param_1 + 0x44);
  if (pvVar2 != (void *)0x0) {
    if (0 < *(int *)((int)param_1 + 0x20)) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_000a8ae8(*(undefined4 *)((int)pvVar2 + iVar4));
        pvVar2 = *(void **)((int)param_1 + 0x44);
      } while (iVar3 < *(int *)((int)param_1 + 0x20));
    }
    free(pvVar2);
  }
  iVar3 = *(int *)((int)param_1 + 0x714);
  if (iVar3 != 0) {
    iVar4 = 0;
    while( true ) {
      puVar1 = (undefined4 *)(iVar3 + iVar4);
      iVar4 = iVar4 + 4;
      free((void *)*puVar1);
      if (iVar4 == 0x2c) break;
      iVar3 = *(int *)((int)param_1 + 0x714);
    }
    free(*(void **)((int)param_1 + 0x714));
  }
  iVar3 = *(int *)((int)param_1 + 0x718);
  if (iVar3 != 0) {
    iVar4 = 0;
    while( true ) {
      puVar1 = (undefined4 *)(iVar3 + iVar4);
      iVar4 = iVar4 + 4;
      free((void *)*puVar1);
      if (iVar4 == 0x2c) break;
      iVar3 = *(int *)((int)param_1 + 0x718);
    }
    free(*(void **)((int)param_1 + 0x718));
  }
  free(*(void **)((int)param_1 + 0x48));
  free(param_1);
  return;
}
