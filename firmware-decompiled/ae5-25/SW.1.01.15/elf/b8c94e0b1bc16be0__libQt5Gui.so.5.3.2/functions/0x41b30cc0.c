// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b275e4、FUN_41b309e8、FUN_41b30a54，操作全局量 LAB_41b30d84、LAB_41b30e62，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b30cc0
// 地址：0x41b30cc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b30cc0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;

  piVar13 = param_1;
  uVar1 = FUN_41b275e4();
  piVar5 = (int *)*param_1;
  iVar7 = piVar5[param_2 * 0xf + 1];
  iVar10 = piVar5[param_2 * 0xf + 2];
  if (iVar7 == 0) {
    iVar11 = iVar10;
  }
  else {
    iVar11 = iVar7;
    if (iVar10 != 0) {
      iVar11 = iVar10;
      do {
        iVar3 = iVar11;
        piVar4 = piVar5 + iVar3 * 0xf;
        iVar11 = piVar4[1];
      } while (piVar4[1] != 0);
      iVar11 = piVar4[2];
      if (iVar3 != param_2) {
        piVar5[iVar7 * 0xf] = iVar3;
        iVar2 = piVar5[param_2 * 0xf + 4];
        piVar4[1] = iVar7;
        piVar4[4] = iVar2;
        piVar4[5] = piVar5[param_2 * 0xf + 5];
        piVar4[6] = piVar5[param_2 * 0xf + 6];
        if (iVar3 != iVar10) {
          iVar7 = *piVar4;
          if (iVar11 != 0) {
            piVar5[iVar11 * 0xf] = iVar7;
          }
          piVar5[iVar7 * 0xf + 1] = iVar11;
          piVar4[2] = iVar10;
          piVar5[piVar5[param_2 * 0xf + 2] * 0xf] = iVar3;
          for (iVar2 = iVar7; iVar10 = iVar7, iVar3 != iVar2; iVar2 = piVar5[iVar2 * 0xf]) {
            iVar10 = piVar4[8];
            piVar5[iVar2 * 0xf + 4] = piVar5[iVar2 * 0xf + 4] - piVar4[7];
            iVar8 = piVar4[9];
            piVar5[iVar2 * 0xf + 5] = piVar5[iVar2 * 0xf + 5] - iVar10;
            piVar5[iVar2 * 0xf + 6] = piVar5[iVar2 * 0xf + 6] - iVar8;
          }
        }
        iVar7 = piVar5[param_2 * 0xf];
        if (iVar7 == 0) {
          *piVar5 = iVar3;
        }
        else if (piVar5[iVar7 * 0xf + 1] == param_2) {
          piVar5[iVar7 * 0xf + 1] = iVar3;
          piVar5[iVar7 * 0xf + 4] = piVar5[iVar7 * 0xf + 4] - piVar5[param_2 * 0xf + 7];
          piVar5[iVar7 * 0xf + 5] = piVar5[iVar7 * 0xf + 5] - piVar5[param_2 * 0xf + 8];
          piVar5[iVar7 * 0xf + 6] = piVar5[iVar7 * 0xf + 6] - piVar5[param_2 * 0xf + 9];
        }
        else {
          piVar5[iVar7 * 0xf + 2] = iVar3;
        }
        iVar2 = piVar4[3];
        iVar3 = piVar5[param_2 * 0xf + 3];
        *piVar4 = iVar7;
        piVar4[3] = iVar3;
        piVar5[param_2 * 0xf + 3] = iVar2;
        goto LAB_41b30d84;
      }
    }
  }
  iVar10 = piVar5[param_2 * 0xf];
  if (iVar11 != 0) {
    piVar5[iVar11 * 0xf] = iVar10;
  }
  if (iVar10 == 0) {
    *piVar5 = iVar11;
  }
  else if (piVar5[iVar10 * 0xf + 1] == param_2) {
    iVar7 = piVar5[param_2 * 0xf + 7];
    piVar5[iVar10 * 0xf + 1] = iVar11;
    piVar5[iVar10 * 0xf + 4] = piVar5[iVar10 * 0xf + 4] - iVar7;
    piVar5[iVar10 * 0xf + 5] = piVar5[iVar10 * 0xf + 5] - piVar5[param_2 * 0xf + 8];
    piVar5[iVar10 * 0xf + 6] = piVar5[iVar10 * 0xf + 6] - piVar5[param_2 * 0xf + 9];
  }
  else {
    piVar5[iVar10 * 0xf + 2] = iVar11;
  }
LAB_41b30d84:
  iVar7 = param_2;
  while (iVar3 = piVar5[iVar7 * 0xf], iVar3 != 0) {
    if (piVar5[iVar3 * 0xf + 1] == iVar7) {
      iVar7 = piVar5[param_2 * 0xf + 8];
      piVar5[iVar3 * 0xf + 4] = piVar5[iVar3 * 0xf + 4] - piVar5[param_2 * 0xf + 7];
      iVar2 = piVar5[param_2 * 0xf + 9];
      piVar5[iVar3 * 0xf + 5] = piVar5[iVar3 * 0xf + 5] - iVar7;
      piVar5[iVar3 * 0xf + 6] = piVar5[iVar3 * 0xf + 6] - iVar2;
    }
    iVar7 = iVar3;
  }
  piVar5[param_2 * 0xf + 2] = piVar5[2];
  piVar5[2] = param_2;
  piVar5[3] = piVar5[3] + -1;
  if (piVar5[param_2 * 0xf + 3] != 0) {
    while( true ) {
      iVar3 = iVar11 * 0x3c;
      iVar7 = *param_1;
      if (*(int *)(iVar7 + iVar3) == 0) break;
      if ((iVar11 != 0) && (*(int *)(iVar7 + iVar3 + 0xc) != 1)) goto LAB_41b30e62;
      iVar9 = iVar10 * 0x3c;
      iVar2 = iVar7 + iVar9;
      iVar8 = *(int *)(iVar2 + 4);
      if (iVar8 == iVar11) {
        iVar8 = *(int *)(iVar2 + 8);
        iVar7 = iVar8 * 0x3c + iVar7;
        if (*(int *)(iVar7 + 0xc) == 0) {
          *(undefined4 *)(iVar7 + 0xc) = 1;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          FUN_41b309e8(param_1,iVar10);
          iVar8 = *(int *)(*param_1 + iVar9 + 8);
        }
        iVar6 = *param_1;
        iVar12 = iVar8 * 0x3c + iVar6;
        iVar2 = *(int *)(iVar12 + 4);
        iVar7 = *(int *)(iVar12 + 8);
        if (((iVar2 != 0) && (*(int *)(iVar2 * 0x3c + iVar6 + 0xc) != 1)) ||
           ((iVar7 != 0 && (*(int *)(iVar7 * 0x3c + iVar6 + 0xc) != 1)))) {
          if ((iVar7 == 0) || (*(int *)(iVar7 * 0x3c + iVar6 + 0xc) == 1)) {
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 * 0x3c + iVar6 + 0xc) = 1;
            }
            *(undefined4 *)(iVar12 + 0xc) = 0;
            FUN_41b30a54(param_1,*(undefined4 *)(iVar6 + iVar9 + 8),0,iVar6 + iVar9,piVar13,uVar1,
                         param_3);
            iVar8 = *(int *)(*param_1 + iVar9 + 8);
          }
          iVar7 = *param_1;
          iVar2 = iVar8 * 0x3c + iVar7;
          iVar8 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar9 + iVar7 + 0xc);
          *(undefined4 *)(iVar9 + iVar7 + 0xc) = 1;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 * 0x3c + iVar7 + 0xc) = 1;
          }
          FUN_41b309e8(param_1,iVar10);
          break;
        }
        iVar7 = *(int *)(iVar6 + iVar9);
        *(undefined4 *)(iVar12 + 0xc) = 0;
      }
      else {
        iVar7 = iVar8 * 0x3c + iVar7;
        if (*(int *)(iVar7 + 0xc) == 0) {
          *(undefined4 *)(iVar7 + 0xc) = 1;
          *(undefined4 *)(iVar2 + 0xc) = 0;
          FUN_41b30a54(param_1,iVar10,0,1,piVar13,uVar1,param_3);
          iVar8 = *(int *)(*param_1 + iVar9 + 4);
        }
        iVar6 = *param_1;
        iVar12 = iVar8 * 0x3c + iVar6;
        iVar7 = *(int *)(iVar12 + 4);
        iVar2 = *(int *)(iVar12 + 8);
        if (((iVar2 != 0) && (*(int *)(iVar2 * 0x3c + iVar6 + 0xc) != 1)) ||
           ((iVar7 != 0 && (*(int *)(iVar7 * 0x3c + iVar6 + 0xc) != 1)))) {
          if ((iVar7 == 0) || (*(int *)(iVar7 * 0x3c + iVar6 + 0xc) == 1)) {
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 * 0x3c + iVar6 + 0xc) = 1;
            }
            *(undefined4 *)(iVar12 + 0xc) = 0;
            FUN_41b309e8(param_1,*(undefined4 *)(iVar6 + iVar9 + 4));
            iVar8 = *(int *)(*param_1 + iVar9 + 4);
          }
          iVar2 = *param_1;
          iVar7 = iVar8 * 0x3c + iVar2;
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar9 + iVar2 + 0xc);
          iVar8 = *(int *)(iVar7 + 4);
          *(undefined4 *)(iVar9 + iVar2 + 0xc) = 1;
          iVar7 = 0;
          if (iVar8 != 0) {
            iVar7 = iVar8 * 0x3c + iVar2;
            *(undefined4 *)(iVar7 + 0xc) = 1;
          }
          FUN_41b30a54(param_1,iVar10,1,iVar7,piVar13,uVar1,param_3);
          break;
        }
        iVar7 = *(int *)(iVar6 + iVar9);
        *(undefined4 *)(iVar12 + 0xc) = 0;
      }
      iVar11 = iVar10;
      iVar10 = iVar7;
    }
    if (iVar11 != 0) {
LAB_41b30e62:
      *(undefined4 *)(iVar3 + *param_1 + 0xc) = 1;
    }
  }
  return uVar1;
}
