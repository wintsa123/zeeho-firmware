// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000314d6
// 地址：0x314d6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000314d6(int param_1)

{
  int iVar1;
  int *piVar2;
  int *__ptr;
  int *piVar3;

  __ptr = *(int **)(param_1 + 0x8f8);
  piVar3 = (int *)**(int **)(param_1 + 0x8f8);
  while (__ptr != (int *)(param_1 + 0x8f8)) {
    FUN_00031220(__ptr);
    iVar1 = *__ptr;
    piVar2 = (int *)__ptr[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    free(__ptr);
    __ptr = piVar3;
    piVar3 = (int *)*piVar3;
  }
  return;
}
