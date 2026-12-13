// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckHEAP_Allocate
// 地址：0xc0578b04
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHEAP_Allocate(int param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  bool bVar15;
  int *apiStack_2c [2];

  apiStack_2c[0] = (int *)0x0;
  if (param_2 == 0 || param_3 == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0xffffffff)
    ;
    if (-1 < iVar2) {
      uVar12 = param_2 + 0xfU & 0xfffffff8;
      if (*(int *)(param_1 + 0xc) - 0x18U < uVar12) {
        *(uint *)(param_1 + 0xc) = uVar12 << 1;
      }
      else {
        piVar3 = *(int **)(param_1 + 0x10);
        if (piVar3 != (int *)0x0) {
          iVar2 = 1;
LAB_c0578b5e:
          if (piVar3 != (int *)0x0) {
            piVar13 = piVar3;
            do {
              if ((uVar12 <= piVar13[2] - 8U) && ((uint *)piVar13[3] != (uint *)0x0)) {
                puVar1 = (uint *)piVar13[3];
                puVar14 = (uint *)0x0;
                do {
                  puVar8 = puVar1;
                  if (uVar12 <= *puVar8) goto LAB_c0578b92;
                  puVar1 = (uint *)puVar8[1];
                  puVar14 = puVar8;
                } while ((uint *)puVar8[1] != (uint *)0x0);
              }
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
            piVar13 = (int *)0x0;
            if (iVar2 == 1) {
LAB_c0578cfa:
              piVar3[3] = 0;
              piVar7 = piVar3 + 4;
              piVar4 = (int *)0x0;
              do {
                if (piVar7[1] != -1) {
                  if (*piVar7 == 0) goto LAB_c0578d32;
                  if (piVar4 == (int *)0x0) {
                    piVar3[3] = (int)piVar7;
                    piVar4 = piVar7;
                  }
                  else if (piVar7 == (int *)((int)piVar4 + *piVar4)) {
                    *piVar4 = *piVar7 + *piVar4;
                  }
                  else {
                    piVar4[1] = (int)piVar7;
                    piVar4 = piVar7;
                  }
                }
                piVar7 = (int *)((int)piVar7 + *piVar7);
              } while( true );
            }
LAB_c0578c38:
            if (iVar2 != 2) goto LAB_c0578dae;
            goto LAB_c0578c40;
          }
          if (iVar2 != 1) goto LAB_c0578c38;
          goto LAB_c0578dae;
        }
      }
LAB_c0578c40:
      iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      if (iVar2 < 0) {
        gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      }
      else {
        iVar2 = gckOS_AllocateMemory
                          (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),apiStack_2c);
        if ((-1 < iVar2) &&
           (iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                       0xffffffff), -1 < iVar2)) {
          iVar2 = *(int *)(param_1 + 0x10);
          *apiStack_2c[0] = iVar2;
          apiStack_2c[0][1] = 0;
          apiStack_2c[0][2] = *(int *)(param_1 + 0xc) + -0x10;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 4) = apiStack_2c[0];
          }
          iVar2 = *(int *)(param_1 + 0xc);
          *(int **)(param_1 + 0x10) = apiStack_2c[0];
          puVar8 = (uint *)(apiStack_2c[0] + 4);
          *(undefined4 *)((int)apiStack_2c[0] + iVar2 + -8) = 0;
          *(undefined4 *)((int)apiStack_2c[0] + iVar2 + -4) = 0;
          apiStack_2c[0][5] = 0;
          apiStack_2c[0][3] = (int)puVar8;
          apiStack_2c[0][4] = apiStack_2c[0][2] + -8;
          uVar5 = *(int *)(param_1 + 0x30) + 1;
          uVar6 = *(uint *)(param_1 + 0x38) + *(uint *)(param_1 + 0xc);
          uVar9 = *(int *)(param_1 + 0x3c) +
                  (uint)CARRY4(*(uint *)(param_1 + 0x38),*(uint *)(param_1 + 0xc));
          if (*(uint *)(param_1 + 0x34) < uVar5) {
            *(uint *)(param_1 + 0x34) = uVar5;
          }
          *(uint *)(param_1 + 0x30) = uVar5;
          *(uint *)(param_1 + 0x38) = uVar6;
          *(uint *)(param_1 + 0x3c) = uVar9;
          bVar15 = uVar9 <= *(uint *)(param_1 + 0x44);
          if (*(uint *)(param_1 + 0x44) == uVar9) {
            bVar15 = uVar6 <= *(uint *)(param_1 + 0x40);
          }
          piVar13 = apiStack_2c[0];
          if (bVar15) {
            puVar14 = (uint *)0x0;
          }
          else {
            puVar14 = (uint *)0x0;
            *(uint *)(param_1 + 0x40) = uVar6;
            *(uint *)(param_1 + 0x44) = uVar9;
          }
LAB_c0578b92:
          if ((int *)piVar13[1] != (int *)0x0) {
            iVar2 = *piVar13;
            *(int *)piVar13[1] = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 4) = piVar13[1];
            }
            *piVar13 = *(int *)(param_1 + 0x10);
            piVar13[1] = 0;
            *(int **)(param_1 + 0x10) = piVar13;
            *(int **)(*piVar13 + 4) = piVar13;
          }
          uVar5 = *puVar8 - uVar12;
          if (uVar5 < 8) {
            if (puVar14 == (uint *)0x0) {
              piVar13[3] = puVar8[1];
            }
            else {
              puVar14[1] = puVar8[1];
            }
            uVar12 = *puVar8;
          }
          else {
            *puVar8 = uVar5;
            puVar8 = (uint *)((int)puVar8 + uVar5);
          }
          *puVar8 = uVar12;
          puVar8[1] = 0xffffffff;
          uVar5 = *(uint *)(param_1 + 0x24);
          uVar6 = *(uint *)(param_1 + 0x18) + uVar12;
          uVar9 = *(int *)(param_1 + 0x1c) + (uint)CARRY4(*(uint *)(param_1 + 0x18),uVar12);
          bVar15 = uVar9 <= uVar5;
          if (uVar5 == uVar9) {
            bVar15 = uVar6 <= *(uint *)(param_1 + 0x20);
          }
          if (!bVar15) {
            uVar5 = uVar9;
          }
          *(uint *)(param_1 + 0x18) = uVar6;
          *(uint *)(param_1 + 0x1c) = uVar9;
          uVar10 = *(uint *)(param_1 + 0x28);
          uVar9 = *(uint *)(param_1 + 0x20);
          if (!bVar15) {
            uVar9 = uVar6;
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(uint *)(param_1 + 0x28) = uVar10 + uVar12;
          *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + (uint)CARRY4(uVar10,uVar12);
          *(uint *)(param_1 + 0x20) = uVar9;
          *(uint *)(param_1 + 0x24) = uVar5;
          gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          *param_3 = puVar8 + 2;
          return 0;
        }
      }
    }
    if (apiStack_2c[0] != (int *)0x0) {
      gckOS_FreeMemory(*(undefined4 *)(param_1 + 4));
      return iVar2;
    }
  }
  return iVar2;
LAB_c0578d32:
  if (piVar4 != (int *)0x0) {
    piVar4[1] = 0;
  }
  piVar4 = (int *)*piVar3;
  if (((int *)piVar3[3] != (int *)0x0) && (*(int *)piVar3[3] == piVar3[2] + -8)) {
    if ((int *)piVar3[1] == (int *)0x0) {
      *(int **)(param_1 + 0x10) = piVar4;
    }
    else {
      *(int *)piVar3[1] = (int)piVar4;
    }
    if (*piVar3 != 0) {
      *(int *)(*piVar3 + 4) = piVar3[1];
    }
    uVar5 = *(uint *)(param_1 + 0x38);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    iVar11 = piVar3[2];
    *(uint *)(param_1 + 0x38) = uVar5 - (iVar11 + 0x10U);
    *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - (uint)(uVar5 < iVar11 + 0x10U);
    *piVar3 = (int)piVar13;
    piVar13 = piVar3;
  }
  if (piVar4 == (int *)0x0) goto LAB_c0578d88;
  piVar3 = piVar4;
  goto LAB_c0578cfa;
LAB_c0578d88:
  if (piVar13 != (int *)0x0) {
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    do {
      piVar3 = (int *)*piVar13;
      gckOS_FreeMemory(*(undefined4 *)(param_1 + 4),piVar13);
      piVar13 = piVar3;
    } while (piVar3 != (int *)0x0);
    gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0xffffffff);
  }
  piVar3 = *(int **)(param_1 + 0x10);
LAB_c0578dae:
  iVar2 = iVar2 + 1;
  goto LAB_c0578b5e;
}
