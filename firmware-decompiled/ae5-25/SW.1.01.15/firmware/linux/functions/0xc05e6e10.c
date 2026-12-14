// 功能：触控多指槽位分配辅助：按上下边界计算两个候选位置的距离代价，返回较优者对应的索引。
// 名称：adjust_dual
// 地址：0xc05e6e10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint adjust_dual(uint *param_1,int param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  if (param_1 == param_3) {
    return 0;
  }
  uVar7 = *param_1;
  puVar6 = param_1 + param_2;
  uVar8 = uVar7;
  if (param_3 == puVar6) {
    uVar3 = uVar7 + 1;
  }
  else {
    uVar4 = param_1[param_2];
    uVar2 = uVar4;
    puVar5 = puVar6;
    while( true ) {
      uVar3 = uVar8;
      uVar1 = uVar4;
      if (((int)uVar8 <= (int)uVar4) && (uVar3 = uVar2, uVar1 = uVar8, (int)uVar4 <= (int)uVar2)) {
        uVar3 = uVar4;
      }
      uVar8 = uVar1;
      puVar5 = puVar5 + param_2;
      if (param_3 == puVar5) break;
      uVar4 = *puVar5;
      uVar2 = uVar3;
    }
  }
  uVar2 = (int)(uVar3 + uVar8 + 1) / 2;
  if (uVar2 != 0) {
    if (param_5 < (int)uVar2) {
      uVar4 = (param_4 ^ 1) & 1;
      if (0 < param_5) {
        uVar4 = 1;
      }
      if (uVar4 != 0) {
        return 0;
      }
    }
    uVar4 = uVar2;
    if (((uint)(param_5 < 1) & uVar3 >> 0x1f) != 0) {
      uVar4 = uVar2 << 1;
    }
    while (puVar5 = puVar6, *param_1 = uVar7 - uVar4, param_3 != puVar5) {
      uVar7 = *puVar5;
      param_1 = puVar5;
      puVar6 = puVar5 + param_2;
    }
    uVar7 = uVar3;
    if ((int)uVar3 < 1) {
      uVar7 = uVar4 - uVar3;
    }
    if ((int)uVar7 < 0 == ((int)uVar3 < 1 && SBORROW4(uVar4,uVar3))) {
      bVar9 = -1 < (int)uVar8;
      bVar10 = uVar8 == 0;
      if (bVar9) {
        bVar10 = uVar4 == uVar8;
      }
      uVar2 = uVar4;
      if (!bVar10 && (bVar9 && (int)uVar8 <= (int)uVar4)) {
        uVar2 = 1;
      }
      if (bVar10 || (!bVar9 || (int)uVar4 < (int)uVar8)) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
