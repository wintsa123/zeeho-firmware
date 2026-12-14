// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0008341c、FUN_00082ffc、FUN_0008368c，操作全局量 LAB_0008496c、LAB_00084972，根据条件分支处理，包含循环遍历。
// 名称：FUN_00084684
// 地址：0x84684
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00084684(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;

  iVar14 = *(int *)(param_1 + 0x30);
  piVar8 = *(int **)(param_1 + 0x34);
  if (iVar14 < 1) {
LAB_0008496c:
    if (iVar14 < 1) {
LAB_00084972:
      iVar5 = *piVar8;
      if (iVar5 == 0) {
        return;
      }
      goto LAB_000847f6;
    }
  }
  else {
    uVar10 = 0;
    do {
      piVar13 = (int *)piVar8[uVar10];
      if ((((piVar13 != (int *)0x0) && (piVar13[6] == 1)) && (iVar5 = *piVar13, iVar5 != 5)) &&
         (piVar2 = (int *)piVar13[7], *piVar2 == 0)) {
        uVar15 = piVar2[1];
        uVar4 = ~uVar15 >> 0x1f;
        if (uVar15 == uVar10) {
          uVar4 = 0;
        }
        if ((uVar4 != 0) && (piVar2[2] < 0)) {
          iVar11 = iVar5 + -1;
          if (iVar5 != 1) {
            iVar11 = piVar2[3];
          }
          if (iVar11 < 0 != (iVar5 == 1 && SBORROW4(iVar5,1))) {
            iVar11 = 0;
            iVar3 = piVar13[9];
            if (0 < iVar3) {
              do {
                iVar5 = piVar8[*(int *)(piVar13[10] + iVar11 * 4)];
                iVar14 = *(int *)(iVar5 + 0x18);
                if (0 < iVar14) {
                  iVar3 = 0;
                  do {
                    while( true ) {
                      iVar16 = iVar3 * 0x14;
                      iVar3 = iVar3 + 1;
                      iVar6 = *(int *)(iVar5 + 0x1c) + iVar16;
                      if (*(uint *)(iVar6 + 4) != uVar10) break;
                      uVar9 = *(undefined4 *)(*(int *)(iVar5 + 0x1c) + iVar16);
                      *(undefined4 *)(iVar6 + 4) = 0xffffffff;
                      FUN_0008341c(param_1,iVar5,uVar9,piVar8[uVar15],*(undefined4 *)(iVar6 + 8),
                                   *(undefined4 *)(iVar6 + 0xc));
                      iVar14 = *(int *)(iVar5 + 0x18);
                      piVar8 = *(int **)(param_1 + 0x34);
                      if (iVar14 <= iVar3) goto LAB_0008493e;
                    }
                  } while (iVar3 < iVar14);
LAB_0008493e:
                  iVar3 = piVar13[9];
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < iVar3);
              iVar5 = *piVar13;
              iVar14 = *(int *)(param_1 + 0x30);
            }
            if (iVar5 == 2) {
              *(undefined4 *)piVar8[uVar15] = 2;
            }
            piVar13[6] = 0;
            *piVar13 = 5;
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < iVar14);
    if (0 < iVar14) {
      iVar5 = 0;
      do {
        while( true ) {
          iVar11 = iVar5 + 1;
          if (((int *)piVar8[iVar5] == (int *)0x0) || (*(int *)piVar8[iVar5] != 5)) break;
          FUN_00082ffc();
          iVar14 = *(int *)(param_1 + 0x30);
          piVar8 = *(int **)(param_1 + 0x34);
          piVar8[iVar5] = 0;
          iVar5 = iVar11;
          if (iVar14 <= iVar11) goto LAB_000846ee;
        }
        iVar5 = iVar11;
      } while (iVar11 < iVar14);
    }
LAB_000846ee:
    if (iVar14 + -1 < 0) goto LAB_0008496c;
    bVar1 = false;
    iVar14 = iVar14 + -1;
LAB_00084712:
    do {
      iVar5 = iVar14;
      piVar13 = (int *)piVar8[iVar5];
      if (piVar13 != (int *)0x0) {
        iVar14 = piVar13[6];
        if (iVar14 == 0) {
          if (*piVar13 != 2) {
            *piVar13 = 4;
          }
        }
        else if (0 < iVar14) {
          iVar11 = 0;
LAB_0008472e:
          do {
            iVar3 = piVar13[7] + iVar11 * 0x14;
            if ((*(int *)(piVar13[7] + iVar11 * 0x14) == 0) &&
               (iVar6 = *(int *)(iVar3 + 4), -1 < iVar6)) {
              if (iVar6 == iVar5) {
                *(undefined4 *)(iVar3 + 4) = 0xffffffff;
              }
              else if (*(int *)(iVar3 + 0xc) < 0) {
                uVar9 = *(undefined4 *)(iVar3 + 8);
                *(undefined4 *)(iVar3 + 4) = 0xfffffffe;
                piVar13[1] = 1;
                FUN_0008368c(param_1,iVar5,iVar6,uVar9);
                iVar14 = piVar13[6];
                iVar11 = iVar11 + 1;
                bVar1 = true;
                piVar13[1] = 0;
                if (iVar14 <= iVar11) break;
                goto LAB_0008472e;
              }
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar14);
          piVar8 = *(int **)(param_1 + 0x34);
          iVar14 = iVar5 + -1;
          if (iVar5 == 0) break;
          goto LAB_00084712;
        }
      }
      iVar14 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar14 = *(int *)(param_1 + 0x30);
    if (!bVar1) goto LAB_0008496c;
    if (iVar14 < 1) goto LAB_00084972;
    piVar13 = piVar8;
    do {
      piVar2 = piVar13 + 1;
      iVar11 = *piVar13;
      if ((iVar11 != 0) && (0 < *(int *)(iVar11 + 0x18))) {
        piVar12 = *(int **)(iVar11 + 0x1c) + *(int *)(iVar11 + 0x18) * 5;
        piVar13 = *(int **)(iVar11 + 0x1c);
        do {
          while ((*piVar13 == 0 && (piVar13[3] < 0))) {
            piVar7 = piVar13 + 5;
            if (-1 < piVar13[1]) {
              piVar13[1] = iVar5 + -1;
            }
            piVar13 = piVar7;
            if (piVar12 == piVar7) goto LAB_000847d8;
          }
          piVar13 = piVar13 + 5;
        } while (piVar12 != piVar13);
      }
LAB_000847d8:
      piVar13 = piVar2;
    } while (piVar8 + iVar14 != piVar2);
  }
  iVar5 = 0;
  piVar13 = piVar8 + -1;
  do {
    piVar13 = piVar13 + 1;
    iVar5 = iVar5 + 1;
    if (*piVar13 != 0) {
      *(undefined4 *)(*piVar13 + 0xc) = 0;
    }
  } while (iVar5 < iVar14);
  iVar5 = *piVar8;
  if (iVar5 == 0) {
LAB_00084868:
    iVar14 = 0;
    do {
      while( true ) {
        iVar5 = iVar14 + 1;
        if ((piVar8[iVar14] == 0) || (*(int *)(piVar8[iVar14] + 0xc) != 0)) break;
        FUN_00082ffc();
        iVar11 = *(int *)(param_1 + 0x30);
        piVar8 = *(int **)(param_1 + 0x34);
        piVar8[iVar14] = 0;
        iVar14 = iVar5;
        if (iVar11 <= iVar5) {
          return;
        }
      }
      iVar14 = iVar5;
    } while (iVar5 < *(int *)(param_1 + 0x30));
    return;
  }
LAB_000847f6:
  *(undefined4 *)(iVar5 + 0xc) = 1;
LAB_00084806:
  piVar13 = (int *)(iVar5 + 0x18);
  *(undefined4 *)(iVar5 + 0xc) = 2;
  if (0 < *piVar13) goto code_r0x00084810;
  goto LAB_0008484a;
code_r0x00084810:
  piVar2 = *(int **)(iVar5 + 0x1c);
  iVar5 = 0;
  piVar13 = piVar2 + *piVar13 * 5;
LAB_0008482e:
  do {
    if (-1 < piVar2[1]) {
      if ((*piVar2 == 0) && (piVar2[3] < 0)) {
        piVar2 = piVar2 + 5;
        if (piVar13 == piVar2) break;
        goto LAB_0008482e;
      }
      iVar11 = piVar8[piVar2[1]];
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0xc) == 0)) {
        *(undefined4 *)(iVar11 + 0xc) = 1;
        iVar5 = iVar11;
      }
    }
    piVar2 = piVar2 + 5;
  } while (piVar13 != piVar2);
  if (iVar5 == 0) {
LAB_0008484a:
    if (1 < iVar14) {
      iVar11 = 1;
      piVar13 = piVar8;
      while( true ) {
        piVar13 = piVar13 + 1;
        iVar5 = *piVar13;
        iVar11 = iVar11 + 1;
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 1)) break;
        if (iVar14 == iVar11) goto LAB_00084868;
      }
      goto LAB_00084806;
    }
    if (iVar14 < 1) {
      return;
    }
    goto LAB_00084868;
  }
  goto LAB_00084806;
}
