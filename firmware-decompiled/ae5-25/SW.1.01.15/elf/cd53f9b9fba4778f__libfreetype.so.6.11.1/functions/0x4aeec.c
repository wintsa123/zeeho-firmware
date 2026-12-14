// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004adc8、FUN_0004ac00、FUN_0004ad38，操作全局量 LAB_0004b020、LAB_0004b00a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004aeec
// 地址：0x4aeec
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004aeec(uint *param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *local_2c [2];

  uVar10 = param_1[0xc];
  uVar11 = 4;
  while (uVar2 = (*(code *)param_1[4])(local_2c,param_3,param_1), piVar1 = local_2c[0], uVar2 != 0)
  {
    if (((uVar2 & 0xff) != 0x40) || (uVar3 = FUN_0004adc8(uVar10,uVar11), uVar3 == 0)) {
      *param_4 = 0;
      return uVar2;
    }
    if (uVar11 == uVar3) {
      uVar11 = uVar11 * 2;
      if (uVar11 < uVar3) {
        uVar11 = *(uint *)(uVar10 + 0x14);
      }
      else if (*(uint *)(uVar10 + 0x14) <= uVar11) {
        uVar11 = *(uint *)(uVar10 + 0x14);
      }
    }
  }
  uVar10 = *param_1;
  uVar3 = param_1[1];
  uVar11 = param_2 & uVar3;
  *(short *)(local_2c[0] + 4) = (short)param_1[0xe];
  local_2c[0][3] = param_2;
  uVar2 = param_1[3];
  *(undefined2 *)((int)local_2c[0] + 0x12) = 0;
  if (uVar11 < uVar10) {
    uVar11 = uVar3 * 2 + 1 & param_2;
  }
  uVar10 = param_1[2];
  local_2c[0][2] = *(int *)(uVar2 + uVar11 * 4);
  *(int **)(uVar2 + uVar11 * 4) = local_2c[0];
  param_1[2] = uVar10 - 1;
  FUN_0004ac00(param_1);
  uVar11 = param_1[0xc];
  iVar8 = *(int *)(uVar11 + 8);
  if (iVar8 == 0) {
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
  }
  else {
    puVar6 = *(undefined4 **)(iVar8 + 4);
    *(int **)(iVar8 + 4) = piVar1;
    *puVar6 = piVar1;
    *piVar1 = iVar8;
    piVar1[1] = (int)puVar6;
  }
  pcVar7 = (code *)param_1[5];
  *(int **)(uVar11 + 8) = piVar1;
  *(int *)(uVar11 + 0x14) = *(int *)(uVar11 + 0x14) + 1;
  iVar8 = (*pcVar7)(piVar1,param_1);
  uVar10 = iVar8 + *(int *)(uVar11 + 0x10);
  *(uint *)(uVar11 + 0x10) = uVar10;
  if (uVar10 < *(uint *)(uVar11 + 0xc)) {
    *param_4 = local_2c[0];
    return 0;
  }
  iVar8 = *(int *)(uVar11 + 8);
  sVar5 = *(short *)((int)piVar1 + 0x12);
  *(short *)((int)piVar1 + 0x12) = sVar5 + 1;
  if (iVar8 != 0) {
    iVar4 = *(int *)(iVar8 + 4);
    while (iVar8 != iVar4) {
      iVar9 = *(int *)(iVar4 + 4);
      if (*(short *)(iVar4 + 0x12) < 1) {
        FUN_0004ad38(iVar4,uVar11);
      }
      if ((iVar9 == 0) || (iVar4 = iVar9, *(uint *)(uVar11 + 0x10) <= *(uint *)(uVar11 + 0xc)))
      goto LAB_0004b020;
    }
    if (*(short *)(iVar8 + 0x12) < 1) {
      FUN_0004ad38(iVar8,uVar11);
      sVar5 = *(short *)((int)piVar1 + 0x12) + -1;
      goto LAB_0004b00a;
    }
LAB_0004b020:
    sVar5 = *(short *)((int)piVar1 + 0x12) + -1;
  }
LAB_0004b00a:
  *(short *)((int)piVar1 + 0x12) = sVar5;
  *param_4 = local_2c[0];
  return 0;
}
