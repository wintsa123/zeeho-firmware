// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckMATH_ModuloInt 的调用。
// 名称：gckVIDMEM_AllocateLinear
// 地址：0xc057a5d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_AllocateLinear
              (undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6,
              undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int *apiStack_2c [2];

  if (param_3 == 0 || (0xb < param_5 || param_7 == (undefined4 *)0x0)) {
    return -1;
  }
  iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x2e8),
                             0xffffffff);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_3 <= *(uint *)(param_2 + 0x10)) {
    if (*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 0xc) >> 5) {
      bVar10 = param_3 == 0x1000;
      if (0xfff < param_3) {
        bVar10 = param_6 == 0;
      }
      if (bVar10) goto LAB_c057a81c;
    }
    iVar2 = *(int *)(param_2 + param_5 * 4 + 0x14);
    piVar6 = *(int **)(iVar2 * 0x54 + param_2 + 0x50);
    if ((piVar6 != (int *)0x0) && (piVar6[6] != 0)) {
      if (param_4 == 0) {
        do {
          gckMATH_ModuloInt(piVar6[5],0);
          uVar4 = piVar6[6];
          if (param_3 <= uVar4) {
            if (piVar6 != (int *)0x0) {
              uVar8 = 0;
              if (*(uint *)(param_2 + 0x2e4) < uVar4 - param_3) goto LAB_c057a680;
              goto LAB_c057a708;
            }
            break;
          }
          piVar6 = (int *)piVar6[3];
        } while (piVar6[6] != 0);
      }
      else {
        do {
          iVar9 = gckMATH_ModuloInt(piVar6[5],param_4);
          uVar8 = param_4 - iVar9;
          uVar4 = piVar6[6];
          uVar7 = param_3 + uVar8;
          if (param_4 == uVar8) {
            uVar8 = 0;
            uVar7 = param_3;
          }
          if (uVar7 <= uVar4) {
            if (piVar6 != (int *)0x0) goto LAB_c057a6f8;
            param_4 = uVar8;
            break;
          }
          piVar6 = (int *)piVar6[3];
        } while (piVar6[6] != 0);
      }
    }
    iVar9 = iVar2 + -1;
    if (-1 < iVar9) {
      uVar8 = param_4;
LAB_c057a7a6:
      piVar6 = *(int **)(param_2 + 0x50 + iVar9 * 0x54);
      if ((piVar6 != (int *)0x0) && (piVar6[6] != 0)) {
        if (uVar8 == 0) {
          do {
            gckMATH_ModuloInt(piVar6[5],0);
            uVar4 = piVar6[6];
            uVar7 = uVar8;
            if (param_3 <= uVar4) goto joined_r0xc057a884;
            piVar6 = (int *)piVar6[3];
          } while (piVar6[6] != 0);
        }
        else {
          do {
            iVar3 = gckMATH_ModuloInt(piVar6[5],uVar8);
            uVar7 = uVar8 - iVar3;
            uVar4 = piVar6[6];
            uVar1 = param_3 + uVar7;
            if (uVar7 == uVar8) {
              uVar7 = 0;
              uVar1 = param_3;
            }
            if (uVar1 <= uVar4) goto joined_r0xc057a884;
            piVar6 = (int *)piVar6[3];
          } while (piVar6[6] != 0);
        }
      }
      goto LAB_c057a7d4;
    }
LAB_c057a7da:
    uVar7 = iVar2 + 1;
    if (uVar7 < 8) {
LAB_c057a7e8:
      piVar6 = *(int **)(param_2 + 0x50 + uVar7 * 0x54);
      if (piVar6 != (int *)0x0) {
        if (piVar6[6] != 0) {
          if (param_4 == 0) {
            do {
              gckMATH_ModuloInt(piVar6[5],0);
              uVar4 = piVar6[6];
              uVar8 = param_4;
              if (param_3 <= uVar4) goto LAB_c057a812;
              piVar6 = (int *)piVar6[3];
            } while (piVar6[6] != 0);
          }
          else {
            do {
              iVar2 = gckMATH_ModuloInt(piVar6[5],param_4);
              uVar8 = param_4 - iVar2;
              uVar4 = piVar6[6];
              uVar1 = param_3 + uVar8;
              if (uVar8 == param_4) {
                uVar8 = 0;
                uVar1 = param_3;
              }
              if (uVar1 <= uVar4) goto LAB_c057a812;
              piVar6 = (int *)piVar6[3];
            } while (piVar6[6] != 0);
          }
        }
        goto LAB_c057a816;
      }
    }
  }
LAB_c057a81c:
  gckOS_ReleaseMutex(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x2e8));
  return -3;
joined_r0xc057a884:
  uVar8 = uVar7;
  if (piVar6 != (int *)0x0) goto LAB_c057a6f8;
LAB_c057a7d4:
  bVar10 = iVar9 == 0;
  iVar9 = iVar9 + -1;
  param_4 = uVar8;
  if (bVar10) goto LAB_c057a7da;
  goto LAB_c057a7a6;
LAB_c057a812:
  param_4 = uVar8;
  if (piVar6 != (int *)0x0) goto LAB_c057a6f8;
LAB_c057a816:
  uVar7 = uVar7 + 1;
  if (uVar7 == 8) goto LAB_c057a81c;
  goto LAB_c057a7e8;
LAB_c057a6f8:
  if (uVar8 != 0) {
    apiStack_2c[0] = (int *)0x0;
    if (uVar8 <= uVar4) {
      iVar2 = gckOS_Allocate(*(undefined4 *)(param_2 + 4),0x54,apiStack_2c);
      if (iVar2 < 0) {
        uVar4 = piVar6[6];
      }
      else {
        apiStack_2c[0][5] = piVar6[5] + uVar8;
        iVar2 = piVar6[6];
        apiStack_2c[0][7] = 0;
        apiStack_2c[0][6] = iVar2 - uVar8;
        apiStack_2c[0][8] = 0;
        *apiStack_2c[0] = *piVar6;
        apiStack_2c[0][9] = piVar6[9];
        apiStack_2c[0][10] = piVar6[10];
        iVar2 = piVar6[1];
        apiStack_2c[0][1] = iVar2;
        apiStack_2c[0][2] = (int)piVar6;
        *(int **)(iVar2 + 8) = apiStack_2c[0];
        iVar2 = piVar6[3];
        piVar6[1] = (int)apiStack_2c[0];
        apiStack_2c[0][3] = iVar2;
        apiStack_2c[0][4] = (int)piVar6;
        *(int **)(iVar2 + 0x10) = apiStack_2c[0];
        piVar6[6] = uVar8;
        uVar8 = 0;
        piVar6[3] = (int)apiStack_2c[0];
        piVar6 = (int *)piVar6[1];
        uVar4 = piVar6[6];
      }
    }
  }
  if (*(uint *)(param_2 + 0x2e4) < uVar4 - param_3) {
LAB_c057a680:
    apiStack_2c[0] = (int *)0x0;
    if ((param_3 <= uVar4) &&
       (iVar2 = gckOS_Allocate(*(undefined4 *)(param_2 + 4),0x54,apiStack_2c), -1 < iVar2)) {
      apiStack_2c[0][5] = piVar6[5] + param_3;
      iVar2 = piVar6[6];
      apiStack_2c[0][7] = 0;
      apiStack_2c[0][6] = iVar2 - param_3;
      apiStack_2c[0][8] = 0;
      *apiStack_2c[0] = *piVar6;
      apiStack_2c[0][9] = piVar6[9];
      apiStack_2c[0][10] = piVar6[10];
      iVar2 = piVar6[1];
      apiStack_2c[0][1] = iVar2;
      apiStack_2c[0][2] = (int)piVar6;
      *(int **)(iVar2 + 8) = apiStack_2c[0];
      iVar2 = piVar6[3];
      piVar6[1] = (int)apiStack_2c[0];
      apiStack_2c[0][3] = iVar2;
      apiStack_2c[0][4] = (int)piVar6;
      *(int **)(iVar2 + 0x10) = apiStack_2c[0];
      piVar6[6] = param_3;
      piVar5 = apiStack_2c[0];
      goto LAB_c057a70a;
    }
  }
LAB_c057a708:
  piVar5 = (int *)piVar6[3];
LAB_c057a70a:
  *(int **)(piVar6[4] + 0xc) = piVar5;
  piVar5[4] = piVar6[4];
  piVar6[7] = uVar8;
  *piVar6 = param_2;
  piVar6[3] = 0;
  piVar6[4] = 0;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - piVar6[6];
  gckOS_ReleaseMutex(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x2e8));
  *param_7 = piVar6;
  return 0;
}
