// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba0484、FUN_41ba03f8，操作全局量 LAB_41b9e61e、LAB_41b9e634，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9e5ea
// 地址：0x41b9e5ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e5ea(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r2_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar7 = param_1 + 1;
  iVar6 = *param_2;
  piVar8 = param_4;
  iVar1 = FUN_41ba0484(piVar7);
  piVar5 = (int *)(iVar1 + *param_1 * 0x10);
  iVar1 = extraout_r2;
  do {
    if (param_2 == param_3) {
      return;
    }
    if (param_4 == param_5) {
      while( true ) {
        if (*(int *)(param_1[1] + 4) + -1 <= *param_1) {
          FUN_41ba03f8(piVar7,*(int *)(param_1[1] + 4) << 1,iVar1,*param_1,piVar8);
          iVar1 = FUN_41ba0484(piVar7);
          piVar5 = (int *)(iVar1 + *param_1 * 0x10);
        }
        iVar1 = param_2[2];
        param_2 = param_2 + 4;
        *piVar5 = iVar6;
        piVar5[3] = param_7;
        piVar5[1] = param_6;
        piVar5[2] = iVar1;
        piVar5 = piVar5 + 4;
        *param_1 = *param_1 + 1;
        if (param_3 == param_2) break;
        iVar6 = *param_2;
        iVar1 = param_6;
      }
      return;
    }
    iVar4 = param_4[2];
    if (iVar4 < iVar6) {
LAB_41b9e61e:
      param_4 = param_4 + 4;
      piVar2 = param_2;
    }
    else {
      iVar3 = param_2[2];
      if (iVar6 < *param_4) {
        if (*param_4 <= iVar3) {
          if (*(int *)(param_1[1] + 4) + -1 <= *param_1) {
            FUN_41ba03f8(piVar7,*(int *)(param_1[1] + 4) << 1);
            iVar1 = FUN_41ba0484(piVar7);
            piVar5 = (int *)(iVar1 + *param_1 * 0x10);
          }
          iVar1 = *param_4;
          iVar4 = *param_1;
          *piVar5 = iVar6;
          piVar5[3] = param_7;
          piVar5[1] = param_6;
          piVar5[2] = iVar1 + -1;
          piVar5 = piVar5 + 4;
          *param_1 = iVar4 + 1;
          iVar1 = param_4[2];
          iVar3 = param_2[2];
          iVar4 = iVar1;
          goto LAB_41b9e634;
        }
        if (iVar6 <= iVar3) {
          if (*(int *)(param_1[1] + 4) + -1 <= *param_1) {
            FUN_41ba03f8(piVar7,*(int *)(param_1[1] + 4) << 1);
            iVar1 = FUN_41ba0484(piVar7);
            piVar5 = (int *)(iVar1 + *param_1 * 0x10);
            iVar1 = extraout_r2_00;
          }
          iVar4 = param_2[2];
          *piVar5 = iVar6;
          piVar5[3] = param_7;
          piVar5[1] = param_6;
          piVar5[2] = iVar4;
          piVar5 = piVar5 + 4;
          *param_1 = *param_1 + 1;
        }
      }
      else {
LAB_41b9e634:
        iVar6 = iVar4 + 1;
        if (iVar6 <= iVar3) goto LAB_41b9e61e;
      }
      piVar2 = param_2 + 4;
      if (param_3 != piVar2) {
        iVar6 = param_2[4];
      }
    }
    param_2 = piVar2;
  } while( true );
}
