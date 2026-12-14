// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f440
// 地址：0x2f440
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002f440(uint param_1,uint param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;

  piVar2 = (int *)*param_4;
  piVar4 = (int *)*param_5;
  piVar5 = piVar4;
  piVar7 = piVar2;
  if (!(piVar2 == (int *)0x0 || piVar4 == (int *)0x0)) {
    if (param_1 == 0) {
      if (param_2 == 0) {
        if (param_3 == 0) {
          do {
            piVar3 = (int *)piVar2[3];
            if (piVar2[1] == 0) {
              if (piVar5 != piVar2) {
                iVar1 = piVar2[4];
                if (piVar7 == piVar2) {
                  piVar7 = piVar3;
                }
                if (iVar1 == 0) {
                  piVar6 = piVar3;
                }
                else {
                  *(int **)(iVar1 + 0xc) = piVar3;
                  piVar6 = (int *)piVar2[3];
                }
                if (piVar6 != (int *)0x0) {
                  piVar6[4] = iVar1;
                }
                piVar5[3] = (int)piVar2;
                piVar2[3] = 0;
                piVar2[4] = (int)piVar5;
              }
              piVar2[1] = 1;
              piVar5 = piVar2;
            }
            bVar8 = piVar4 != piVar2;
            piVar2 = piVar3;
          } while (bVar8 && piVar3 != (int *)0x0);
        }
        else {
          do {
            piVar3 = (int *)piVar2[3];
            if (((param_3 & *(uint *)(*piVar2 + 0x18)) != 0) && (piVar2[1] == 0)) {
              if (piVar5 != piVar2) {
                iVar1 = piVar2[4];
                if (piVar2 == piVar7) {
                  piVar7 = piVar3;
                }
                piVar6 = piVar3;
                if (iVar1 != 0) {
                  *(int **)(iVar1 + 0xc) = piVar3;
                  piVar6 = (int *)piVar2[3];
                }
                if (piVar6 != (int *)0x0) {
                  piVar6[4] = iVar1;
                }
                piVar5[3] = (int)piVar2;
                piVar2[3] = 0;
                piVar2[4] = (int)piVar5;
              }
              piVar2[1] = 1;
              piVar5 = piVar2;
            }
            bVar8 = piVar4 != piVar2;
            piVar2 = piVar3;
          } while (bVar8 && piVar3 != (int *)0x0);
        }
      }
      else if (param_3 == 0) {
        do {
          piVar3 = (int *)piVar2[3];
          if (((param_2 & *(uint *)(*piVar2 + 0x14)) != 0) && (piVar2[1] == 0)) {
            if (piVar2 != piVar5) {
              iVar1 = piVar2[4];
              if (piVar2 == piVar7) {
                piVar7 = piVar3;
              }
              piVar6 = piVar3;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 0xc) = piVar3;
                piVar6 = (int *)piVar2[3];
              }
              if (piVar6 != (int *)0x0) {
                piVar6[4] = iVar1;
              }
              piVar5[3] = (int)piVar2;
              piVar2[3] = 0;
              piVar2[4] = (int)piVar5;
            }
            piVar2[1] = 1;
            piVar5 = piVar2;
          }
          bVar8 = piVar4 != piVar2;
          piVar2 = piVar3;
        } while (bVar8 && piVar3 != (int *)0x0);
      }
      else {
        do {
          piVar3 = (int *)piVar2[3];
          if ((((param_2 & *(uint *)(*piVar2 + 0x14)) != 0) &&
              ((param_3 & *(uint *)(*piVar2 + 0x18)) != 0)) && (piVar2[1] == 0)) {
            if (piVar5 != piVar2) {
              iVar1 = piVar2[4];
              if (piVar7 == piVar2) {
                piVar7 = piVar3;
              }
              if (iVar1 == 0) {
                piVar6 = piVar3;
              }
              else {
                *(int **)(iVar1 + 0xc) = piVar3;
                piVar6 = (int *)piVar2[3];
              }
              if (piVar6 != (int *)0x0) {
                piVar6[4] = iVar1;
              }
              piVar5[3] = (int)piVar2;
              piVar2[3] = 0;
              piVar2[4] = (int)piVar5;
            }
            piVar2[1] = 1;
            piVar5 = piVar2;
          }
          bVar8 = piVar4 != piVar2;
          piVar2 = piVar3;
        } while (bVar8 && piVar3 != (int *)0x0);
      }
    }
    else if (param_3 == 0) {
      if (param_2 == 0) {
        do {
          piVar3 = (int *)piVar2[3];
          if (((param_1 & *(uint *)(*piVar2 + 0x10)) != 0) && (piVar2[1] == 0)) {
            if (piVar2 != piVar5) {
              iVar1 = piVar2[4];
              if (piVar2 == piVar7) {
                piVar7 = piVar3;
              }
              piVar6 = piVar3;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 0xc) = piVar3;
                piVar6 = (int *)piVar2[3];
              }
              if (piVar6 != (int *)0x0) {
                piVar6[4] = iVar1;
              }
              piVar5[3] = (int)piVar2;
              piVar2[3] = 0;
              piVar2[4] = (int)piVar5;
            }
            piVar2[1] = 1;
            piVar5 = piVar2;
          }
          bVar8 = piVar4 != piVar2;
          piVar2 = piVar3;
        } while (bVar8 && piVar3 != (int *)0x0);
      }
      else {
        do {
          piVar3 = (int *)piVar2[3];
          if ((((param_1 & *(uint *)(*piVar2 + 0x10)) != 0) &&
              ((param_2 & *(uint *)(*piVar2 + 0x14)) != 0)) && (piVar2[1] == 0)) {
            if (piVar2 != piVar5) {
              iVar1 = piVar2[4];
              if (piVar2 == piVar7) {
                piVar7 = piVar3;
              }
              if (iVar1 == 0) {
                piVar6 = piVar3;
              }
              else {
                *(int **)(iVar1 + 0xc) = piVar3;
                piVar6 = (int *)piVar2[3];
              }
              if (piVar6 != (int *)0x0) {
                piVar6[4] = iVar1;
              }
              piVar5[3] = (int)piVar2;
              piVar2[3] = 0;
              piVar2[4] = (int)piVar5;
            }
            piVar2[1] = 1;
            piVar5 = piVar2;
          }
          bVar8 = piVar4 != piVar2;
          piVar2 = piVar3;
        } while (bVar8 && piVar3 != (int *)0x0);
      }
    }
    else if (param_2 == 0) {
      do {
        piVar3 = (int *)piVar2[3];
        if ((((param_1 & *(uint *)(*piVar2 + 0x10)) != 0) &&
            ((param_3 & *(uint *)(*piVar2 + 0x18)) != 0)) && (piVar2[1] == 0)) {
          if (piVar2 != piVar5) {
            iVar1 = piVar2[4];
            if (piVar2 == piVar7) {
              piVar7 = piVar3;
            }
            if (iVar1 == 0) {
              piVar6 = piVar3;
            }
            else {
              *(int **)(iVar1 + 0xc) = piVar3;
              piVar6 = (int *)piVar2[3];
            }
            if (piVar6 != (int *)0x0) {
              piVar6[4] = iVar1;
            }
            piVar5[3] = (int)piVar2;
            piVar2[3] = 0;
            piVar2[4] = (int)piVar5;
          }
          piVar2[1] = 1;
          piVar5 = piVar2;
        }
        bVar8 = piVar4 != piVar2;
        piVar2 = piVar3;
      } while (bVar8 && piVar3 != (int *)0x0);
    }
    else {
      do {
        piVar3 = (int *)piVar2[3];
        iVar1 = *piVar2;
        if ((((param_1 & *(uint *)(iVar1 + 0x10)) != 0) &&
            ((param_2 & *(uint *)(iVar1 + 0x14)) != 0)) &&
           (((param_3 & *(uint *)(iVar1 + 0x18)) != 0 && (piVar2[1] == 0)))) {
          if (piVar5 != piVar2) {
            iVar1 = piVar2[4];
            if (piVar7 == piVar2) {
              piVar7 = piVar3;
            }
            piVar6 = piVar3;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 0xc) = piVar3;
              piVar6 = (int *)piVar2[3];
            }
            if (piVar6 != (int *)0x0) {
              piVar6[4] = iVar1;
            }
            piVar5[3] = (int)piVar2;
            piVar2[3] = 0;
            piVar2[4] = (int)piVar5;
          }
          piVar2[1] = 1;
          piVar5 = piVar2;
        }
        bVar8 = piVar4 != piVar2;
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0 && bVar8);
    }
  }
  *param_4 = piVar7;
  *param_5 = piVar5;
  return;
}
