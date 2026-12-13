// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000439d8
// 地址：0x439d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000439d8(int param_1)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 != 0) {
    __ptr = *(int **)(param_1 + 0x3c4);
    piVar3 = (int *)**(int **)(param_1 + 0x3c4);
    while (__ptr != (int *)(param_1 + 0x3c4)) {
      iVar1 = *__ptr;
      piVar2 = (int *)__ptr[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      free(__ptr);
      __ptr = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
