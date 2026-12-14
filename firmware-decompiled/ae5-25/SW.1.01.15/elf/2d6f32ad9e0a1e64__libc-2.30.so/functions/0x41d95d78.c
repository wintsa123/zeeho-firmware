// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_41d95d3c，操作全局量 LAB_41d95d94，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d95d78
// 地址：0x41d95d78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41d95d78(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    piVar1 = malloc(0x14);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = param_2;
      *piVar1 = 0;
      return piVar1;
    }
  }
  else {
    iVar3 = param_1 + -1;
    do {
      piVar1 = param_3 + iVar3;
      iVar3 = iVar3 + -1;
      if (*piVar1 == 0) goto LAB_41d95d94;
    } while (iVar3 != -1);
    piVar1 = malloc(0x14);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar4 = param_3 + param_1;
      piVar1[1] = param_2;
      piVar2 = piVar1 + param_1 + 1;
      do {
        piVar4 = piVar4 + -1;
        *piVar2 = *piVar4;
        piVar2 = piVar2 + -1;
      } while (piVar4 != param_3);
      return piVar1;
    }
LAB_41d95d94:
    piVar1 = param_3 + param_1;
    do {
      piVar1 = piVar1 + -1;
      FUN_41d95d3c(*piVar1);
    } while (param_3 != piVar1);
  }
  return (int *)0x0;
}
