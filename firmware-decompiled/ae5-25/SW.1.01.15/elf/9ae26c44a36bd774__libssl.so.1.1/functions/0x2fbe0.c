// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fbe0
// 地址：0x2fbe0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002fbe0(uint param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;

  piVar5 = (int *)*param_4;
  piVar2 = (int *)*param_5;
  if (piVar5 == (int *)0x0 || piVar2 == (int *)0x0) {
    *param_4 = piVar5;
    *param_5 = piVar2;
    return;
  }
  if (param_1 != 0) {
    if (param_3 == 0) {
      if (param_2 != 0) {
        piVar4 = piVar2;
        piVar6 = piVar5;
        do {
          piVar3 = (int *)piVar4[4];
          if ((((param_1 & *(uint *)(*piVar4 + 0x10)) != 0) &&
              ((param_2 & *(uint *)(*piVar4 + 0x1c)) != 0)) && (piVar4 != piVar6 && piVar4[1] != 0))
          {
            iVar7 = piVar4[3];
            if (piVar4 == piVar2) {
              piVar2 = piVar3;
            }
            if (iVar7 == 0) {
              piVar1 = piVar3;
            }
            else {
              *(int **)(iVar7 + 0x10) = piVar3;
              piVar1 = (int *)piVar4[4];
            }
            if (piVar1 != (int *)0x0) {
              piVar1[3] = iVar7;
            }
            piVar6[4] = (int)piVar4;
            piVar4[3] = (int)piVar6;
            piVar4[4] = 0;
            piVar6 = piVar4;
          }
          bVar8 = piVar5 != piVar4;
          piVar4 = piVar3;
        } while (bVar8 && piVar3 != (int *)0x0);
        *param_4 = piVar6;
        *param_5 = piVar2;
        return;
      }
      piVar4 = piVar2;
      piVar6 = piVar5;
      do {
        piVar3 = (int *)piVar4[4];
        if (((param_1 & *(uint *)(*piVar4 + 0x10)) != 0) && (piVar4 != piVar6 && piVar4[1] != 0)) {
          iVar7 = piVar4[3];
          if (piVar4 == piVar2) {
            piVar2 = piVar3;
          }
          piVar1 = piVar3;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 0x10) = piVar3;
            piVar1 = (int *)piVar4[4];
          }
          if (piVar1 != (int *)0x0) {
            piVar1[3] = iVar7;
          }
          piVar6[4] = (int)piVar4;
          piVar4[3] = (int)piVar6;
          piVar4[4] = 0;
          piVar6 = piVar4;
        }
        bVar8 = piVar5 != piVar4;
        piVar4 = piVar3;
      } while (bVar8 && piVar3 != (int *)0x0);
      *param_4 = piVar6;
      *param_5 = piVar2;
      return;
    }
    if (param_2 == 0) {
      piVar4 = piVar2;
      piVar6 = piVar5;
      do {
        piVar3 = (int *)piVar4[4];
        if ((((param_1 & *(uint *)(*piVar4 + 0x10)) != 0) && (param_3 == *(int *)(*piVar4 + 0x20)))
           && (piVar4 != piVar6 && piVar4[1] != 0)) {
          iVar7 = piVar4[3];
          if (piVar4 == piVar2) {
            piVar2 = piVar3;
          }
          if (iVar7 == 0) {
            piVar1 = piVar3;
          }
          else {
            *(int **)(iVar7 + 0x10) = piVar3;
            piVar1 = (int *)piVar4[4];
          }
          if (piVar1 != (int *)0x0) {
            piVar1[3] = iVar7;
          }
          piVar6[4] = (int)piVar4;
          piVar4[3] = (int)piVar6;
          piVar4[4] = 0;
          piVar6 = piVar4;
        }
        bVar8 = piVar5 != piVar4;
        piVar4 = piVar3;
      } while (bVar8 && piVar3 != (int *)0x0);
      *param_4 = piVar6;
      *param_5 = piVar2;
      return;
    }
    piVar4 = piVar2;
    piVar6 = piVar5;
    do {
      piVar3 = (int *)piVar4[4];
      iVar7 = *piVar4;
      if ((((param_1 & *(uint *)(iVar7 + 0x10)) != 0) && ((param_2 & *(uint *)(iVar7 + 0x1c)) != 0))
         && ((param_3 == *(int *)(iVar7 + 0x20) && (piVar4 != piVar6 && piVar4[1] != 0)))) {
        iVar7 = piVar4[3];
        if (piVar4 == piVar2) {
          piVar2 = piVar3;
        }
        piVar1 = piVar3;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 0x10) = piVar3;
          piVar1 = (int *)piVar4[4];
        }
        if (piVar1 != (int *)0x0) {
          piVar1[3] = iVar7;
        }
        piVar6[4] = (int)piVar4;
        piVar4[3] = (int)piVar6;
        piVar4[4] = 0;
        piVar6 = piVar4;
      }
      bVar8 = piVar4 != piVar5;
      piVar4 = piVar3;
    } while (piVar3 != (int *)0x0 && bVar8);
    *param_4 = piVar6;
    *param_5 = piVar2;
    return;
  }
  if (param_2 == 0) {
    piVar4 = piVar2;
    piVar6 = piVar5;
    if (param_3 == 0) {
      do {
        piVar3 = (int *)piVar4[4];
        if (piVar6 != piVar4 && piVar4[1] != 0) {
          iVar7 = piVar4[3];
          if (piVar2 == piVar4) {
            piVar2 = piVar3;
          }
          if (iVar7 == 0) {
            piVar1 = piVar3;
          }
          else {
            *(int **)(iVar7 + 0x10) = piVar3;
            piVar1 = (int *)piVar4[4];
          }
          if (piVar1 != (int *)0x0) {
            piVar1[3] = iVar7;
          }
          piVar6[4] = (int)piVar4;
          piVar4[3] = (int)piVar6;
          piVar4[4] = 0;
          piVar6 = piVar4;
        }
        bVar8 = piVar5 != piVar4;
        piVar4 = piVar3;
      } while (bVar8 && piVar3 != (int *)0x0);
    }
    else {
      do {
        piVar3 = (int *)piVar4[4];
        if ((param_3 == *(int *)(*piVar4 + 0x20)) && (piVar6 != piVar4 && piVar4[1] != 0)) {
          iVar7 = piVar4[3];
          if (piVar2 == piVar4) {
            piVar2 = piVar3;
          }
          piVar1 = piVar3;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 0x10) = piVar3;
            piVar1 = (int *)piVar4[4];
          }
          if (piVar1 != (int *)0x0) {
            piVar1[3] = iVar7;
          }
          piVar6[4] = (int)piVar4;
          piVar4[3] = (int)piVar6;
          piVar4[4] = 0;
          piVar6 = piVar4;
        }
        bVar8 = piVar5 != piVar4;
        piVar4 = piVar3;
      } while (bVar8 && piVar3 != (int *)0x0);
    }
    *param_4 = piVar6;
    *param_5 = piVar2;
    return;
  }
  if (param_3 == 0) {
    piVar4 = piVar2;
    piVar6 = piVar5;
    do {
      piVar3 = (int *)piVar4[4];
      if (((param_2 & *(uint *)(*piVar4 + 0x1c)) != 0) && (piVar4 != piVar6 && piVar4[1] != 0)) {
        iVar7 = piVar4[3];
        if (piVar4 == piVar2) {
          piVar2 = piVar3;
        }
        piVar1 = piVar3;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 0x10) = piVar3;
          piVar1 = (int *)piVar4[4];
        }
        if (piVar1 != (int *)0x0) {
          piVar1[3] = iVar7;
        }
        piVar6[4] = (int)piVar4;
        piVar4[3] = (int)piVar6;
        piVar4[4] = 0;
        piVar6 = piVar4;
      }
      bVar8 = piVar5 != piVar4;
      piVar4 = piVar3;
    } while (bVar8 && piVar3 != (int *)0x0);
    *param_4 = piVar6;
    *param_5 = piVar2;
    return;
  }
  piVar4 = piVar2;
  piVar6 = piVar5;
  do {
    piVar3 = (int *)piVar4[4];
    if ((((param_2 & *(uint *)(*piVar4 + 0x1c)) != 0) && (param_3 == *(int *)(*piVar4 + 0x20))) &&
       (piVar6 != piVar4 && piVar4[1] != 0)) {
      iVar7 = piVar4[3];
      if (piVar2 == piVar4) {
        piVar2 = piVar3;
      }
      if (iVar7 == 0) {
        piVar1 = piVar3;
      }
      else {
        *(int **)(iVar7 + 0x10) = piVar3;
        piVar1 = (int *)piVar4[4];
      }
      if (piVar1 != (int *)0x0) {
        piVar1[3] = iVar7;
      }
      piVar6[4] = (int)piVar4;
      piVar4[3] = (int)piVar6;
      piVar4[4] = 0;
      piVar6 = piVar4;
    }
    bVar8 = piVar5 != piVar4;
    piVar4 = piVar3;
  } while (piVar3 != (int *)0x0 && bVar8);
  *param_4 = piVar6;
  *param_5 = piVar2;
  return;
}
