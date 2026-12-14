// 功能：为当前触控点分配 MT 槽位：根据上报的 abs 坐标计算代价矩阵并做最小化匹配，避免相邻帧槽位跳变。
// 名称：input_mt_assign_slots
// 地址：0xc05e6ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_mt_assign_slots(int param_1,int *param_2,short *param_3,int param_4,int param_5)

{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_40;

  iVar10 = *(int *)(param_1 + 0xe8);
  if ((iVar10 == 0) || (piVar9 = *(int **)(iVar10 + 0x14), piVar9 == (int *)0x0)) {
    uVar5 = 0xfffffffa;
  }
  else {
    uVar1 = *(uint *)(iVar10 + 4);
    if ((int)uVar1 < param_4) {
      uVar5 = 0xffffffea;
    }
    else {
      if (0 < param_4) {
        iVar11 = iVar10 + 0x18;
        if ((uVar1 & 0x3ffffff) == 0) {
          iStack_40 = param_4 << 2;
        }
        else {
          iStack_40 = param_4 * 4;
          iVar6 = param_5 * param_5 * 2;
          piVar8 = piVar9;
          iVar12 = iVar11;
          do {
            if (-1 < *(int *)(iVar12 + 0x24)) {
              iVar17 = *(int *)(iVar12 + 0x14);
              iVar15 = *(int *)(iVar12 + 0x18);
              if (param_3 != param_3 + param_4 * 2) {
                psVar2 = param_3;
                piVar9 = piVar8;
                do {
                  psVar3 = psVar2 + 2;
                  iVar16 = iVar15 - psVar2[1];
                  iVar7 = iVar17 - *psVar2;
                  *piVar9 = iVar7 * iVar7 + iVar16 * iVar16 + param_5 * param_5 * -2;
                  psVar2 = psVar3;
                  piVar9 = piVar9 + 1;
                } while (psVar3 != param_3 + param_4 * 2);
                uVar1 = *(uint *)(iVar10 + 4);
                piVar8 = piVar8 + param_4;
              }
            }
            iVar12 = iVar12 + 0x40;
          } while (iVar12 != iVar11 + uVar1 * 0x40);
          piVar9 = *(int **)(iVar10 + 0x14);
          iVar17 = (int)piVar8 - (int)piVar9;
          iVar12 = iVar17 >> 2;
          iVar15 = __divsi3(iVar12,param_4);
          if (0 < iVar17) {
            iVar7 = 0;
            do {
              piVar8 = piVar9;
              do {
                piVar13 = piVar8 + 1;
                adjust_dual(piVar8,param_4,iVar17 + (int)piVar8,param_4 <= iVar15,iVar6);
                piVar8 = piVar13;
              } while (piVar9 + param_4 != piVar13);
              iVar16 = 0;
              iVar14 = 0;
              do {
                iVar4 = adjust_dual(piVar9 + iVar14,1,piVar9 + param_4 + iVar14,iVar15 <= param_4,
                                    iVar6);
                iVar14 = iVar14 + param_4;
                iVar16 = iVar16 + iVar4;
              } while (iVar14 < iVar12);
            } while ((iVar16 != 0) && (iVar7 = iVar7 + 1, iVar7 < iVar12));
            piVar9 = *(int **)(iVar10 + 0x14);
          }
        }
        piVar8 = param_2;
        do {
          piVar13 = piVar8 + 1;
          *piVar8 = -1;
          piVar8 = piVar13;
        } while ((int *)((int)param_2 + iStack_40) != piVar13);
        uVar1 = *(uint *)(iVar10 + 4);
        if ((uVar1 & 0x3ffffff) != 0) {
          iVar12 = iVar11;
          do {
            if (-1 < *(int *)(iVar12 + 0x24)) {
              piVar8 = piVar9 + -1;
              iVar6 = 0;
              do {
                piVar8 = piVar8 + 1;
                iVar15 = iVar6 + 1;
                if (*piVar8 < 0) {
                  param_2[iVar6] = iVar12 - iVar11 >> 6;
                  uVar1 = *(uint *)(iVar10 + 4);
                  break;
                }
                iVar6 = iVar15;
              } while (param_4 != iVar15);
              piVar9 = (int *)((int)piVar9 + iStack_40);
            }
            iVar12 = iVar12 + 0x40;
          } while (iVar12 != iVar11 + uVar1 * 0x40);
          if (uVar1 * 0x40 != 0) {
            iVar12 = iVar11;
LAB_c05e705a:
            do {
              if (*(int *)(iVar12 + 0x24) < 0) {
                iVar6 = 0;
                piVar9 = param_2;
                do {
                  iVar6 = iVar6 + 1;
                  if (*piVar9 < 0) {
                    iVar6 = iVar12 - iVar11;
                    iVar12 = iVar12 + 0x40;
                    *piVar9 = iVar6 >> 6;
                    uVar1 = *(uint *)(iVar10 + 4);
                    if (iVar12 == iVar11 + uVar1 * 0x40) goto LAB_c05e708a;
                    goto LAB_c05e705a;
                  }
                  piVar9 = piVar9 + 1;
                } while (param_4 != iVar6);
              }
              iVar12 = iVar12 + 0x40;
            } while (iVar12 != iVar11 + uVar1 * 0x40);
          }
        }
      }
LAB_c05e708a:
      uVar5 = 0;
    }
  }
  return uVar5;
}
