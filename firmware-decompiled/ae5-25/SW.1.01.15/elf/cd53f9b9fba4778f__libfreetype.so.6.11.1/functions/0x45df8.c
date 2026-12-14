// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00045e72、LAB_00045f56，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045df8
// 地址：0x45df8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00045df8(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;

  if (param_4 != 0) {
    piVar1 = (int *)(param_2 + -4);
    if (param_6 == 2) {
      uVar3 = 0x80;
      uVar4 = 0x100;
    }
    else {
      uVar3 = 0x100;
      uVar4 = 0x80;
    }
    do {
      while( true ) {
        uVar6 = *(uint *)(param_3 + 0x10);
        if ((uVar6 & 0x10) != 0) goto LAB_00045e72;
        iVar5 = *(int *)(param_3 + 0x1c);
        if (*(char *)(param_3 + 0x14) == param_6) break;
        if ((int)*(char *)(param_3 + 0x14) == -param_6) {
LAB_00045f56:
          if (param_1 != 0) {
            piVar9 = (int *)(param_2 + -4);
            uVar2 = 0;
            do {
              piVar9 = piVar9 + 1;
              piVar8 = (int *)*piVar9;
              uVar2 = uVar2 + 1;
              if (((iVar5 - *piVar8) - piVar8[1] < param_5) &&
                 (piVar8[1] - (iVar5 - *piVar8) < param_5)) {
                *(int **)(param_3 + 0x18) = piVar8;
                *(uint *)(param_3 + 0x10) = uVar6 | 0x410;
                goto LAB_00045e72;
              }
            } while (uVar2 != param_1);
            goto LAB_00045eb6;
          }
        }
        else {
          iVar7 = (int)*(char *)(param_3 + 0x15);
          if (param_6 == iVar7) break;
          if (iVar7 != 0 && -param_6 == iVar7) goto LAB_00045f56;
          if ((int)(uVar6 << 0x19) < 0) {
            if ((uVar6 & uVar3) == 0) {
              if ((uVar6 & uVar4) == 0) {
                if ((*(int *)(param_3 + 0x18) == 0) && (param_1 != 0)) {
LAB_00045ef6:
                  uVar6 = 0;
                  piVar9 = piVar1;
                  do {
                    piVar9 = piVar9 + 1;
                    piVar8 = (int *)*piVar9;
                    uVar6 = uVar6 + 1;
                    if ((*piVar8 <= iVar5) && (iVar5 <= *piVar8 + piVar8[1])) {
                      *(int **)(param_3 + 0x18) = piVar8;
                      goto LAB_00045e72;
                    }
                  } while (uVar6 < param_1);
                  goto LAB_00045eb6;
                }
              }
              else if (param_1 != 0) {
                uVar2 = 0;
                piVar9 = piVar1;
                do {
                  piVar9 = piVar9 + 1;
                  piVar8 = (int *)*piVar9;
                  uVar2 = uVar2 + 1;
                  if (((iVar5 - *piVar8) - piVar8[1] < param_5) &&
                     (piVar8[1] - (iVar5 - *piVar8) < param_5)) {
                    *(int **)(param_3 + 0x18) = piVar8;
                    *(uint *)(param_3 + 0x10) = uVar6 | 0x410;
                    goto LAB_00045e72;
                  }
                } while (uVar2 != param_1);
                iVar7 = *(int *)(param_3 + 0x18);
                goto joined_r0x00045ef4;
              }
            }
            else if (param_1 != 0) {
              uVar2 = 0;
              piVar9 = piVar1;
              do {
                piVar9 = piVar9 + 1;
                uVar2 = uVar2 + 1;
                iVar7 = *(int *)*piVar9;
                if ((iVar5 - iVar7 < param_5) && (iVar7 - iVar5 < param_5)) {
                  *(int **)(param_3 + 0x18) = (int *)*piVar9;
                  *(uint *)(param_3 + 0x10) = uVar6 | 0x210;
                  goto LAB_00045e72;
                }
              } while (uVar2 != param_1);
              iVar7 = *(int *)(param_3 + 0x18);
joined_r0x00045ef4:
              if (iVar7 == 0) goto LAB_00045ef6;
            }
          }
        }
LAB_00045e72:
        param_4 = param_4 + -1;
        param_3 = param_3 + 0x28;
        if (param_4 == 0) {
          return;
        }
      }
      if (param_1 == 0) goto LAB_00045e72;
      puVar10 = (undefined4 *)(param_2 + -4);
      uVar2 = 0;
      do {
        puVar10 = puVar10 + 1;
        uVar2 = uVar2 + 1;
        iVar7 = *(int *)*puVar10;
        if ((iVar5 - iVar7 < param_5) && (iVar7 - iVar5 < param_5)) {
          *(int **)(param_3 + 0x18) = (int *)*puVar10;
          *(uint *)(param_3 + 0x10) = uVar6 | 0x210;
          goto LAB_00045e72;
        }
      } while (uVar2 != param_1);
LAB_00045eb6:
      param_4 = param_4 + -1;
      param_3 = param_3 + 0x28;
    } while (param_4 != 0);
  }
  return;
}
