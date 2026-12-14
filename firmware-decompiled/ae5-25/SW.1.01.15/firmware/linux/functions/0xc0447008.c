// 功能：重新设置 CPU timer 的武装状态：根据当前采样计算下一到期点并启动或取消 hrtimer
// 名称：arm_timer
// 地址：0xc0447008
// 组件：Linux
// 反编译器：Ghidra 12.2

void arm_timer(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;

  iVar9 = *(int *)(param_1 + 0x58);
  uVar1 = *(uint *)(param_1 + 0x10) & 3;
  if ((int)(*(uint *)(param_1 + 0x10) << 0x1d) < 0) {
    iVar7 = iVar9 + 0x2e8;
    puVar10 = (uint *)(iVar9 + 0x2d0);
  }
  else {
    iVar7 = *(int *)(iVar9 + 0x338) + 0x100;
    puVar10 = (uint *)(*(int *)(iVar9 + 0x338) + 0xe8);
  }
  piVar8 = (int *)(iVar7 + uVar1 * 8);
  piVar4 = *(int **)(iVar7 + uVar1 * 8);
  if (piVar8 == piVar4) {
    piVar8[1] = param_1 + 0x40;
    *(int **)(param_1 + 0x40) = piVar8;
    *(int **)(param_1 + 0x44) = piVar8;
    *(int *)(iVar7 + uVar1 * 8) = param_1 + 0x40;
  }
  else {
    piVar2 = piVar8;
    do {
      bVar11 = (uint)piVar4[3] <= *(uint *)(param_1 + 0x4c);
      if (*(uint *)(param_1 + 0x4c) == piVar4[3]) {
        bVar11 = (uint)piVar4[2] <= *(uint *)(param_1 + 0x48);
      }
    } while ((bVar11) &&
            (piVar5 = (int *)*piVar4, piVar2 = piVar4, piVar4 = piVar5, piVar5 != piVar8));
    iVar9 = *piVar2;
    *(int *)(iVar9 + 4) = param_1 + 0x40;
    *(int *)(param_1 + 0x40) = iVar9;
    *(int **)(param_1 + 0x44) = piVar2;
    *piVar2 = param_1 + 0x40;
    if (piVar2 != piVar8) {
      return;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x48);
  uVar3 = *(uint *)(param_1 + 0x4c);
  uVar6 = *(uint *)(param_1 + 0x10) & 3;
  if (uVar6 == 1) {
    uVar6 = puVar10[1];
    bVar11 = uVar6 <= uVar3;
    if (uVar3 == uVar6) {
      bVar11 = *puVar10 <= uVar1;
    }
    if (*puVar10 == 0 && uVar6 == 0 || !bVar11) {
      *puVar10 = uVar1;
      puVar10[1] = uVar3;
    }
  }
  else if (uVar6 == 2) {
    uVar6 = puVar10[5];
    bVar11 = uVar6 <= uVar3;
    if (uVar3 == uVar6) {
      bVar11 = puVar10[4] <= uVar1;
    }
    if (puVar10[4] == 0 && uVar6 == 0 || !bVar11) {
      puVar10[4] = uVar1;
      puVar10[5] = uVar3;
    }
  }
  else if (uVar6 == 0) {
    uVar6 = puVar10[3];
    bVar11 = uVar6 <= uVar3;
    if (uVar3 == uVar6) {
      bVar11 = puVar10[2] <= uVar1;
    }
    if (puVar10[2] == 0 && uVar6 == 0 || !bVar11) {
      puVar10[2] = uVar1;
      puVar10[3] = uVar3;
    }
  }
  return;
}
