// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、FUN_0003cd9c，使用字符串 "AlgCreate: func is NULL"，并访问全局量 DAT_00084e90，根据条件分支处理。
// 名称：FUN_0003d4d4
// 地址：0x3d4d4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void * FUN_0003d4d4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  undefined *puVar2;
  int *piVar3;

  if (param_1 == 0) {
    if (10 < param_2) {
      return (void *)0x0;
    }
    puVar2 = &DAT_00084e90;
  }
  else if (param_1 == 1) {
    if (2 < param_2) {
      return (void *)0x0;
    }
    puVar2 = &DAT_00084e78;
  }
  else {
    if (param_1 != 2) goto LAB_0003d4ec;
    if (2 < param_2) {
      return (void *)0x0;
    }
    puVar2 = &DAT_00084e84;
  }
  piVar3 = *(int **)(puVar2 + param_2 * 4);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == 0) {
      return (void *)0x0;
    }
    __ptr = malloc(0xc);
    if (__ptr == (void *)0x0) {
      return (void *)0x0;
    }
    *(char *)((int)__ptr + 8) = (char)param_2;
    iVar1 = (*(code *)*piVar3)();
    if (iVar1 == 0) {
      *(int *)((int)__ptr + 4) = param_1;
      return __ptr;
    }
    free(__ptr);
    return (void *)0x0;
  }
LAB_0003d4ec:
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"AlgCreate: func is NULL",param_3,DAT_0007ad18,param_4);
  }
  return (void *)0x0;
}
