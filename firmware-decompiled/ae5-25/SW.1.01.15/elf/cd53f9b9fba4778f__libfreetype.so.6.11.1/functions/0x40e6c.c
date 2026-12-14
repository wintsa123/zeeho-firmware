// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050288，操作全局量 LAB_00040ef6、LAB_00040f10，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040e6c
// 地址：0x40e6c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00040e6c(uint *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;

  uVar11 = *param_1;
  if (uVar11 != 1) {
    if (uVar11 < 2) {
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
      piVar8 = param_2;
      do {
        piVar8 = piVar8 + 3;
        piVar10 = piVar8;
        uVar12 = uVar9;
        piVar7 = piVar8;
        do {
          piVar6 = piVar10 + -3;
          if (piVar10[-3] <= *piVar7) break;
          iVar1 = *piVar7;
          iVar2 = piVar7[1];
          iVar4 = piVar7[2];
          uVar12 = uVar12 - 1;
          iVar3 = piVar10[-2];
          iVar5 = piVar10[-1];
          *piVar7 = *piVar6;
          piVar7[1] = iVar3;
          piVar7[2] = iVar5;
          *piVar6 = iVar1;
          piVar10[-2] = iVar2;
          piVar10[-1] = iVar4;
          piVar10 = piVar6;
          piVar7 = piVar7 + -3;
        } while (uVar12 != 0);
        uVar9 = uVar9 + 1;
      } while (uVar11 != uVar9);
      uVar12 = 0;
      iVar1 = *param_2;
      uVar9 = 1;
LAB_00040ef6:
      do {
        if (param_3 < param_2[uVar9 * 3] - iVar1) {
          if (uVar12 < uVar9) {
LAB_00040f10:
            iVar2 = 0;
            piVar8 = param_2 + uVar12 * 3;
            do {
              iVar3 = *piVar8;
              piVar7 = piVar8 + 3;
              *piVar8 = 0;
              iVar2 = iVar2 + iVar3;
              piVar8 = piVar7;
            } while (param_2 + uVar9 * 3 != piVar7);
            iVar2 = FUN_00050288(iVar2);
          }
          else {
            iVar2 = 0;
          }
          param_2[uVar12 * 3] = iVar2;
          if (uVar9 < uVar11 - 1) {
            uVar12 = uVar9 + 1;
            iVar1 = param_2[uVar9 * 3 + 3];
            uVar9 = uVar12;
            if (uVar11 <= uVar12) break;
            goto LAB_00040ef6;
          }
        }
        else if (uVar11 - 1 == uVar9) {
          uVar9 = uVar11;
          if (uVar12 < uVar11) goto LAB_00040f10;
          param_2[uVar12 * 3] = 0;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar11);
      uVar9 = 1;
      piVar8 = param_2;
      do {
        piVar7 = piVar8 + 3;
        piVar10 = param_2 + uVar9 * 3;
        if (piVar8[3] != 0) {
          iVar1 = piVar8[4];
          iVar2 = piVar8[5];
          uVar9 = uVar9 + 1;
          *piVar10 = *piVar7;
          piVar10[1] = iVar1;
          piVar10[2] = iVar2;
        }
        piVar8 = piVar7;
      } while (param_2 + uVar11 * 3 + -3 != piVar7);
    }
    *param_1 = uVar9;
  }
  return;
}
