// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e69524，操作全局量 LAB_ram_02e6975e、LAB_ram_02e6979a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e696e4
// 地址：0x2e696e4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e696e4(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar3 = (int *)*param_1;
  if ((piVar3 == (int *)0x0) || (piVar3 == (int *)0x1c)) {
LAB_ram_02e6975e:
    if (param_2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_2 + 0x1c;
    }
    FUN_ram_02e69524(param_1,iVar5);
  }
  else {
    iVar7 = *piVar3;
    iVar5 = *(int *)(param_2 + 0x24);
    iVar6 = piVar3[2];
    if (piVar3 + -7 == (int *)(iVar7 + -0x1c)) {
      if (param_2 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(param_2 + 0x1c);
      }
      piVar1[1] = piVar3[1];
      piVar4 = (int *)piVar3[1];
      *piVar1 = iVar7;
      *piVar4 = (int)piVar1;
      piVar3[1] = (int)piVar1;
      if (iVar6 <= iVar5) goto LAB_ram_02e6979a;
    }
    else {
      if (iVar6 <= iVar5) {
        iVar6 = piVar3[1];
        if (iVar6 != 0) {
          iVar6 = iVar6 + -0x1c;
        }
        if (iVar5 <= *(int *)(iVar6 + 0x24)) {
          for (; iVar5 < *(int *)(iVar6 + 0x24); iVar6 = *(int *)(iVar6 + 0x20) + -0x1c) {
          }
          if (param_2 == 0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            puVar2 = (undefined4 *)(param_2 + 0x1c);
          }
          puVar2[1] = iVar6 + 0x1c;
          *puVar2 = *(undefined4 *)(iVar6 + 0x1c);
          *(undefined4 **)(*(int *)(iVar6 + 0x1c) + 4) = puVar2;
          *(undefined4 **)(iVar6 + 0x1c) = puVar2;
          goto LAB_ram_02e6979a;
        }
        goto LAB_ram_02e6975e;
      }
      if (param_2 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(param_2 + 0x1c);
      }
      *piVar1 = (int)piVar3;
      piVar1[1] = piVar3[1];
      *(int **)piVar3[1] = piVar1;
      piVar3[1] = (int)piVar1;
    }
    if (param_2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_2 + 0x1c;
    }
    *param_1 = iVar5;
  }
LAB_ram_02e6979a:
  *(int **)(param_2 + 0x30) = param_1;
  return;
}
