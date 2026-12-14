// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3020a、FUN_41b304e4、FUN_41b30530，操作全局量 LAB_41b307d6、LAB_41b3088c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3072a
// 地址：0x41b3072a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b3072a(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  uVar1 = FUN_41b3020a();
  piVar5 = (int *)*param_1;
  iVar7 = piVar5[param_2 * 8 + 1];
  iVar9 = piVar5[param_2 * 8 + 2];
  if (iVar7 == 0) {
    iVar10 = iVar9;
  }
  else {
    iVar10 = iVar7;
    if (iVar9 != 0) {
      iVar10 = iVar9;
      do {
        iVar4 = iVar10;
        piVar2 = piVar5 + iVar4 * 8;
        iVar10 = piVar2[1];
      } while (piVar2[1] != 0);
      iVar10 = piVar2[2];
      if (iVar4 != param_2) {
        piVar5[iVar7 * 8] = iVar4;
        iVar3 = piVar5[param_2 * 8 + 4];
        piVar2[1] = iVar7;
        piVar2[4] = iVar3;
        if (iVar4 != iVar9) {
          iVar7 = *piVar2;
          if (iVar10 != 0) {
            piVar5[iVar10 * 8] = iVar7;
          }
          piVar5[iVar7 * 8 + 1] = iVar10;
          piVar2[2] = iVar9;
          piVar5[piVar5[param_2 * 8 + 2] * 8] = iVar4;
          for (iVar3 = iVar7; iVar9 = iVar7, iVar4 != iVar3; iVar3 = piVar5[iVar3 * 8]) {
            piVar5[iVar3 * 8 + 4] = piVar5[iVar3 * 8 + 4] - piVar2[5];
          }
        }
        iVar7 = piVar5[param_2 * 8];
        if (iVar7 == 0) {
          *piVar5 = iVar4;
        }
        else if (piVar5[iVar7 * 8 + 1] == param_2) {
          piVar5[iVar7 * 8 + 1] = iVar4;
          piVar5[iVar7 * 8 + 4] = piVar5[iVar7 * 8 + 4] - piVar5[param_2 * 8 + 5];
        }
        else {
          piVar5[iVar7 * 8 + 2] = iVar4;
        }
        iVar3 = piVar2[3];
        iVar4 = piVar5[param_2 * 8 + 3];
        *piVar2 = iVar7;
        piVar2[3] = iVar4;
        piVar5[param_2 * 8 + 3] = iVar3;
        goto LAB_41b307d6;
      }
    }
  }
  iVar9 = piVar5[param_2 * 8];
  if (iVar10 != 0) {
    piVar5[iVar10 * 8] = iVar9;
  }
  if (iVar9 == 0) {
    *piVar5 = iVar10;
  }
  else if (piVar5[iVar9 * 8 + 1] == param_2) {
    piVar5[iVar9 * 8 + 1] = iVar10;
    piVar5[iVar9 * 8 + 4] = piVar5[iVar9 * 8 + 4] - piVar5[param_2 * 8 + 5];
  }
  else {
    piVar5[iVar9 * 8 + 2] = iVar10;
  }
LAB_41b307d6:
  iVar7 = param_2;
  while (iVar4 = piVar5[iVar7 * 8], iVar4 != 0) {
    if (piVar5[iVar4 * 8 + 1] == iVar7) {
      piVar5[iVar4 * 8 + 4] = piVar5[iVar4 * 8 + 4] - piVar5[param_2 * 8 + 5];
    }
    iVar7 = iVar4;
  }
  piVar5[param_2 * 8 + 2] = piVar5[2];
  piVar5[2] = param_2;
  piVar5[3] = piVar5[3] + -1;
  if (piVar5[param_2 * 8 + 3] != 0) {
    while( true ) {
      iVar7 = *param_1;
      if (*(int *)(iVar7 + iVar10 * 0x20) == 0) break;
      if ((iVar10 != 0) && (*(int *)(iVar7 + iVar10 * 0x20 + 0xc) != 1)) goto LAB_41b3088c;
      iVar4 = iVar7 + iVar9 * 0x20;
      iVar8 = iVar9 * 0x20;
      iVar3 = *(int *)(iVar4 + 4);
      if (iVar3 == iVar10) {
        iVar3 = *(int *)(iVar4 + 8);
        iVar7 = iVar7 + iVar3 * 0x20;
        if (*(int *)(iVar7 + 0xc) == 0) {
          *(undefined4 *)(iVar7 + 0xc) = 1;
          *(undefined4 *)(iVar4 + 0xc) = 0;
          FUN_41b304e4(param_1,iVar9);
          iVar3 = *(int *)(*param_1 + iVar8 + 8);
        }
        iVar6 = *param_1;
        iVar11 = iVar6 + iVar3 * 0x20;
        iVar7 = *(int *)(iVar11 + 4);
        iVar4 = *(int *)(iVar11 + 8);
        if (((iVar7 != 0) && (*(int *)(iVar6 + iVar7 * 0x20 + 0xc) != 1)) ||
           ((iVar4 != 0 && (*(int *)(iVar6 + iVar4 * 0x20 + 0xc) != 1)))) {
          if ((iVar4 == 0) || (*(int *)(iVar6 + iVar4 * 0x20 + 0xc) == 1)) {
            if (iVar7 != 0) {
              *(undefined4 *)(iVar6 + iVar7 * 0x20 + 0xc) = 1;
            }
            *(undefined4 *)(iVar11 + 0xc) = 0;
            FUN_41b30530(param_1,*(undefined4 *)(iVar6 + iVar8 + 8),0,iVar6 + iVar8,param_4);
            iVar3 = *(int *)(*param_1 + iVar8 + 8);
          }
          iVar4 = *param_1;
          iVar7 = iVar4 + iVar3 * 0x20;
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar8 + iVar4 + 0xc);
          iVar7 = *(int *)(iVar7 + 8);
          *(undefined4 *)(iVar8 + iVar4 + 0xc) = 1;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar4 + iVar7 * 0x20 + 0xc) = 1;
          }
          FUN_41b304e4(param_1,iVar9);
          break;
        }
      }
      else {
        iVar7 = iVar7 + iVar3 * 0x20;
        if (*(int *)(iVar7 + 0xc) == 0) {
          *(undefined4 *)(iVar7 + 0xc) = 1;
          *(undefined4 *)(iVar4 + 0xc) = 0;
          FUN_41b30530(param_1,iVar9,iVar3,iVar7,param_4);
          iVar3 = *(int *)(*param_1 + iVar8 + 4);
        }
        iVar6 = *param_1;
        iVar11 = iVar6 + iVar3 * 0x20;
        iVar4 = *(int *)(iVar11 + 4);
        iVar7 = *(int *)(iVar11 + 8);
        if (((iVar7 != 0) && (*(int *)(iVar6 + iVar7 * 0x20 + 0xc) != 1)) ||
           ((iVar4 != 0 && (*(int *)(iVar6 + iVar4 * 0x20 + 0xc) != 1)))) {
          if ((iVar4 == 0) || (*(int *)(iVar6 + iVar4 * 0x20 + 0xc) == 1)) {
            if (iVar7 != 0) {
              *(undefined4 *)(iVar6 + iVar7 * 0x20 + 0xc) = 1;
            }
            *(undefined4 *)(iVar11 + 0xc) = 0;
            FUN_41b304e4(param_1,*(undefined4 *)(iVar6 + iVar8 + 4));
            iVar3 = *(int *)(*param_1 + iVar8 + 4);
          }
          iVar7 = *param_1;
          iVar4 = iVar7 + iVar3 * 0x20;
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar8 + iVar7 + 0xc);
          iVar4 = *(int *)(iVar4 + 4);
          *(undefined4 *)(iVar8 + iVar7 + 0xc) = 1;
          if (iVar4 != 0) {
            *(undefined4 *)(iVar7 + iVar4 * 0x20 + 0xc) = 1;
          }
          FUN_41b30530(param_1,iVar9,1,iVar4,param_4);
          break;
        }
      }
      *(undefined4 *)(iVar11 + 0xc) = 0;
      iVar10 = iVar9;
      iVar9 = *(int *)(iVar6 + iVar8);
    }
    if (iVar10 != 0) {
LAB_41b3088c:
      *(undefined4 *)(iVar10 * 0x20 + *param_1 + 0xc) = 1;
    }
  }
  return uVar1;
}
