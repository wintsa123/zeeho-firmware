// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000c9aac
// 地址：0xc9aac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9aac(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *__ptr;

  while ((__ptr = *(int **)(param_1 + 0xf64), __ptr != (int *)(param_1 + 0xf64) &&
         (__ptr != (int *)0x0))) {
    iVar2 = *__ptr;
    piVar3 = (int *)__ptr[1];
    iVar1 = __ptr[4];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *__ptr = 0;
    __ptr[1] = 0;
    FUN_00020f40(iVar1);
    free(__ptr);
  }
  return;
}
