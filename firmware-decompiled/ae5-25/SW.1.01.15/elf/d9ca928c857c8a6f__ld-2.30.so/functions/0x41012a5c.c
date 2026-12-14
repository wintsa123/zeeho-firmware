// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_41012ace，根据条件分支处理，包含循环遍历。
// 名称：FUN_41012a5c
// 地址：0x41012a5c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41012a5c(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (param_2 == 0) {
    return 0;
  }
  piVar2 = (int *)((int)param_1 + param_2);
  if (CARRY4((uint)param_1,param_2)) {
    piVar2 = (int *)0xffffffff;
  }
  piVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    piVar4 = param_1;
  }
  else {
    do {
      piVar4 = (int *)((int)piVar3 + 1);
      if ((char)*piVar3 == '\0') {
        if (piVar3 < piVar2) {
          iVar1 = (int)piVar3 - (int)param_1;
        }
        else {
          iVar1 = (int)piVar2 - (int)param_1;
        }
        return iVar1;
      }
      piVar3 = piVar4;
    } while (((uint)piVar4 & 3) != 0);
  }
  if (piVar4 < piVar2) {
    do {
      piVar3 = piVar4 + 1;
      if ((*piVar4 + 0xfefefeffU & 0x80808080) != 0) {
        if ((char)*piVar4 == '\0') {
LAB_41012ace:
          if (piVar4 <= piVar2) {
            piVar2 = piVar4;
          }
          return (int)piVar2 - (int)param_1;
        }
        if (*(char *)((int)piVar4 + 1) == '\0') {
          if ((int *)((int)piVar4 + 1) <= piVar2) {
            piVar2 = (int *)((int)piVar4 + 1);
          }
          break;
        }
        if (*(char *)((int)piVar4 + 2) == '\0') {
          if ((int *)((int)piVar4 + 2) <= piVar2) {
            piVar2 = (int *)((int)piVar4 + 2);
          }
          break;
        }
        if (*(char *)((int)piVar4 + 3) == '\0') {
          piVar4 = (int *)((int)piVar4 + 3);
          goto LAB_41012ace;
        }
      }
      piVar4 = piVar3;
    } while (piVar3 < piVar2);
  }
  else if (piVar4 <= piVar2) {
    piVar2 = piVar4;
  }
  return (int)piVar2 - (int)param_1;
}
