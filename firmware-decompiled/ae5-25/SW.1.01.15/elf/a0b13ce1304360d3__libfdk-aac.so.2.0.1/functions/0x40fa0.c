// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00040fa0
// 地址：0x40fa0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00040fa0(undefined4 *param_1,int *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  int local_5c;
  int local_58;
  int local_4c;

  piVar13 = (int *)*param_1;
  piVar15 = (int *)param_1[1];
  iVar7 = *piVar13;
  iVar8 = *piVar15;
  iVar9 = *(int *)(*param_2 + 0x844);
  iVar10 = *(int *)(*param_2 + 0x83c);
  iVar1 = *(int *)(param_2[1] + 0x844);
  iVar4 = *(int *)(param_2[1] + 0x83c);
  if (0 < param_7) {
    bVar22 = false;
    local_4c = 0;
    local_5c = 0;
    local_58 = param_9;
    do {
      if (0 < param_9) {
        piVar16 = piVar13 + local_4c;
        piVar14 = piVar15 + local_4c;
        piVar17 = (int *)(local_4c * 4 + param_10);
        iVar5 = local_4c;
        do {
          if ((param_3 == 0) || (*(int *)(param_3 + iVar5 * 4) == 0)) {
            iVar6 = *(int *)(iVar4 + iVar5 * 4);
            iVar11 = *(int *)(iVar10 + iVar5 * 4);
            iVar3 = *(int *)(iVar1 + iVar5 * 4);
            iVar20 = *(int *)(iVar9 + iVar5 * 4);
            if (iVar20 < iVar11) {
              iVar20 = iVar11;
            }
            iVar12 = iVar11;
            if (iVar6 <= iVar11) {
              iVar12 = iVar6;
            }
            iVar2 = piVar16[0x259];
            if (piVar16[0x259] < iVar12) {
              iVar2 = iVar12;
            }
            if (iVar3 < iVar6) {
              iVar3 = iVar6;
            }
            iVar3 = (((iVar11 >> 1) - (iVar20 >> 1)) + (iVar6 >> 1)) - (iVar3 >> 1);
            iVar20 = piVar14[0x259];
            if (piVar14[0x259] < iVar12) {
              iVar20 = iVar12;
            }
            iVar6 = (iVar12 - (iVar2 >> 1)) - (iVar20 >> 1);
            iVar20 = 0;
            if (param_6 != 0) {
              iVar20 = iVar3 - iVar6;
            }
            if (iVar20 < 0 == (param_6 != 0 && SBORROW4(iVar3,iVar6))) {
              *(undefined4 *)(param_5 + iVar5 * 4) = 0;
              local_5c = local_5c + 1;
            }
            else {
              *(undefined4 *)(param_5 + iVar5 * 4) = 1;
              iVar20 = piVar17[1];
              if (*piVar17 < iVar20) {
                iVar3 = *piVar17 * 4;
                piVar18 = (int *)(iVar7 + iVar3);
                piVar21 = (int *)(iVar3 + iVar8);
                do {
                  iVar3 = *piVar21;
                  iVar6 = *piVar18;
                  piVar19 = piVar18 + 1;
                  *piVar18 = (iVar6 >> 1) + (iVar3 >> 1);
                  *piVar21 = (iVar6 >> 1) - (iVar3 >> 1);
                  piVar18 = piVar19;
                  piVar21 = piVar21 + 1;
                } while (piVar19 != (int *)(iVar7 + iVar20 * 4));
              }
              bVar22 = true;
              iVar20 = piVar16[1];
              if (piVar14[1] <= piVar16[1]) {
                iVar20 = piVar14[1];
              }
              piVar14[1] = iVar20;
              piVar16[1] = iVar20;
              *(int *)(iVar4 + iVar5 * 4) = iVar12;
              *(int *)(iVar10 + iVar5 * 4) = iVar12;
              piVar16[0x79] = piVar16[0x1e1];
              piVar14[0x79] = piVar14[0x1e1];
              *(int *)(iVar9 + iVar5 * 4) = piVar16[0x259];
              *(int *)(iVar1 + iVar5 * 4) = piVar14[0x259];
              iVar20 = piVar16[0x295];
              if (piVar14[0x295] <= piVar16[0x295]) {
                iVar20 = piVar14[0x295];
              }
              piVar14[0x295] = iVar20 >> 1;
              piVar16[0x295] = iVar20 >> 1;
            }
          }
          else {
            local_5c = 9;
            if (*(int *)(param_5 + iVar5 * 4) != 0) {
              bVar22 = true;
            }
          }
          iVar5 = iVar5 + 1;
          piVar16 = piVar16 + 1;
          piVar14 = piVar14 + 1;
          piVar17 = piVar17 + 1;
        } while (iVar5 != local_58);
      }
      local_4c = local_4c + param_8;
      local_58 = local_58 + param_8;
    } while (local_4c < param_7);
    if (bVar22) {
      if ((local_5c != 0) && (8 < local_5c || param_9 <= local_5c)) {
        *param_4 = 1;
        return;
      }
      iVar20 = 0;
      *param_4 = 2;
      iVar5 = param_9;
      do {
        if (0 < param_9) {
          piVar16 = piVar13 + iVar20;
          piVar14 = piVar15 + iVar20;
          iVar3 = iVar20;
          do {
            if (((param_3 == 0) || (*(int *)(param_3 + iVar3 * 4) == 0)) &&
               (*(int *)(param_5 + iVar3 * 4) == 0)) {
              *(undefined4 *)(param_5 + iVar3 * 4) = 1;
              iVar6 = *(int *)(param_10 + iVar3 * 4);
              iVar11 = *(int *)(param_10 + 4 + iVar3 * 4);
              if (iVar6 < iVar11) {
                iVar6 = iVar6 * 4;
                piVar17 = (int *)(iVar7 + iVar6);
                piVar18 = (int *)(iVar6 + iVar8);
                do {
                  iVar6 = *piVar18;
                  iVar12 = *piVar17;
                  piVar21 = piVar17 + 1;
                  *piVar17 = (iVar12 >> 1) + (iVar6 >> 1);
                  *piVar18 = (iVar12 >> 1) - (iVar6 >> 1);
                  piVar17 = piVar21;
                  piVar18 = piVar18 + 1;
                } while ((int *)(iVar7 + iVar11 * 4) != piVar21);
              }
              iVar6 = piVar16[1];
              if (piVar14[1] <= piVar16[1]) {
                iVar6 = piVar14[1];
              }
              piVar14[1] = iVar6;
              piVar16[1] = iVar6;
              iVar11 = *(int *)(iVar4 + iVar3 * 4);
              iVar6 = *(int *)(iVar10 + iVar3 * 4);
              if (iVar11 <= iVar6) {
                iVar6 = iVar11;
              }
              *(int *)(iVar4 + iVar3 * 4) = iVar6;
              *(int *)(iVar10 + iVar3 * 4) = iVar6;
              piVar16[0x79] = piVar16[0x1e1];
              piVar14[0x79] = piVar14[0x1e1];
              *(int *)(iVar9 + iVar3 * 4) = piVar16[0x259];
              *(int *)(iVar1 + iVar3 * 4) = piVar14[0x259];
              iVar6 = piVar16[0x295];
              if (piVar14[0x295] <= piVar16[0x295]) {
                iVar6 = piVar14[0x295];
              }
              piVar14[0x295] = iVar6 >> 1;
              piVar16[0x295] = iVar6 >> 1;
            }
            iVar3 = iVar3 + 1;
            piVar16 = piVar16 + 1;
            piVar14 = piVar14 + 1;
          } while (iVar3 != iVar5);
        }
        iVar20 = iVar20 + param_8;
        iVar5 = iVar5 + param_8;
      } while (iVar20 < param_7);
      return;
    }
  }
  *param_4 = 0;
  return;
}
