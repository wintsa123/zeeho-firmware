// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// 名称：FUN_000787b8
// 地址：0x787b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000787b8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *__ptr;
  int *piVar6;
  void *pvVar7;

  if (param_1 != 0) {
    __ptr = *(int **)(param_1 + 0x2c);
    piVar6 = (int *)**(int **)(param_1 + 0x2c);
    while ((int *)(param_1 + 0x2c) != __ptr) {
      iVar4 = *__ptr;
      piVar5 = (int *)__ptr[1];
      iVar2 = __ptr[7];
      iVar3 = __ptr[8];
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      *__ptr = 0;
      __ptr[1] = 0;
      FUN_000202fa(iVar2,iVar3);
      free(__ptr);
      __ptr = piVar6;
      piVar6 = (int *)*piVar6;
    }
    puVar1 = *(void **)(param_1 + 0x3c);
    while (puVar1 != (void *)0x0) {
      pvVar7 = (void *)*puVar1;
      free(puVar1);
      puVar1 = pvVar7;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
    puVar1 = *(void **)(param_1 + 0x60);
    while (puVar1 != (void *)0x0) {
      pvVar7 = (void *)*puVar1;
      FUN_00076518(puVar1 + 1);
      free(puVar1);
      puVar1 = pvVar7;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  return;
}
