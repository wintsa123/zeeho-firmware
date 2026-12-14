// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037860、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039006
// 地址：0x39006
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039006(int param_1)

{
  int iVar1;
  int *piVar2;
  int *__ptr;
  int *piVar3;
  int *piVar4;

  if (param_1 != 0) {
    __ptr = *(int **)(param_1 + 0x14);
    piVar3 = (int *)*__ptr;
    while (__ptr != (int *)(param_1 + 0x14)) {
      iVar1 = *__ptr;
      piVar2 = (int *)__ptr[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *__ptr = 0;
      __ptr[1] = 0;
      piVar2 = (int *)__ptr[0x14];
      piVar4 = (int *)*piVar2;
      while (piVar2 != __ptr + 0x14) {
        FUN_00037860();
        piVar2 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      free(__ptr);
      __ptr = piVar3;
      piVar3 = (int *)*piVar3;
    }
  }
  return;
}
