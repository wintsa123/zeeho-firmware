// 功能：实现 phydm_traffic_load_decision：查询、读取或获取所需数据；操作全局量 LAB_000d27e6，根据条件分支处理，读写参数对象字段，使用常量 0x1d4、0x1d0、0x1dc。
// 名称：phydm_traffic_load_decision
// 地址：0xd2668
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_traffic_load_decision(int param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  short sVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;

  puVar1 = *(uint **)(param_1 + 0xb4);
  uVar6 = puVar1[1];
  bVar11 = *(uint *)(param_1 + 0x1d4) <= uVar6;
  if (uVar6 == *(uint *)(param_1 + 0x1d4)) {
    bVar11 = *(uint *)(param_1 + 0x1d0) <= *puVar1;
  }
  if (!bVar11) {
    *(uint *)(param_1 + 0x1d0) = *puVar1;
    *(uint *)(param_1 + 0x1d4) = uVar6;
  }
  puVar4 = *(uint **)(param_1 + 0xb8);
  uVar6 = puVar4[1];
  bVar11 = *(uint *)(param_1 + 0x1dc) <= uVar6;
  if (uVar6 == *(uint *)(param_1 + 0x1dc)) {
    bVar11 = *(uint *)(param_1 + 0x1d8) <= *puVar4;
  }
  if (!bVar11) {
    *(uint *)(param_1 + 0x1d8) = *puVar4;
    *(uint *)(param_1 + 0x1dc) = uVar6;
  }
  uVar9 = *puVar1 - *(uint *)(param_1 + 0x1d0);
  iVar10 = (puVar1[1] - *(int *)(param_1 + 0x1d4)) - (uint)(*puVar1 < *(uint *)(param_1 + 0x1d0));
  *(uint *)(param_1 + 0x1c0) = uVar9;
  *(int *)(param_1 + 0x1c4) = iVar10;
  uVar7 = *puVar4 - *(uint *)(param_1 + 0x1d8);
  iVar8 = (puVar4[1] - *(int *)(param_1 + 0x1dc)) - (uint)(*puVar4 < *(uint *)(param_1 + 0x1d8));
  *(uint *)(param_1 + 0x1c8) = uVar7;
  *(int *)(param_1 + 0x1cc) = iVar8;
  uVar6 = puVar1[1];
  *(uint *)(param_1 + 0x1d0) = *puVar1;
  *(uint *)(param_1 + 0x1d4) = uVar6;
  uVar6 = puVar4[1];
  *(uint *)(param_1 + 0x1d8) = *puVar4;
  *(uint *)(param_1 + 0x1dc) = uVar6;
  uVar6 = (uVar9 >> 0x13 | iVar10 * 0x2000) + (*(uint *)(param_1 + 0x1b0) >> 1);
  *(uint *)(param_1 + 0x1b0) = uVar6;
  uVar5 = (uVar7 >> 0x13 | iVar8 * 0x2000) + (*(uint *)(param_1 + 0x1b4) >> 1);
  *(uint *)(param_1 + 0x1b4) = uVar5;
  *(uint *)(param_1 + 0x1b8) = uVar6 + uVar5;
  if (uVar5 * 2 < uVar6) {
    *(undefined1 *)(param_1 + 0x1bc) = 0;
  }
  else {
    if (uVar6 * 2 < uVar5) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(param_1 + 0x1bc) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x1ac) = *(undefined1 *)(param_1 + 0x1ab);
  bVar11 = iVar8 == 0;
  if (iVar8 == 0) {
    bVar11 = uVar7 < 0x1c9c39;
  }
  bVar12 = iVar10 == 0;
  if (iVar10 == 0) {
    bVar12 = uVar9 < 0x1c9c39;
  }
  if (bVar12 && bVar11) {
    bVar11 = iVar8 == 0;
    if (iVar8 == 0) {
      bVar11 = uVar7 < 0x7a121;
    }
    bVar12 = iVar10 == 0;
    if (iVar10 == 0) {
      bVar12 = uVar9 < 0x7a121;
    }
    if (bVar12 && bVar11) {
      bVar11 = iVar8 == 0;
      if (iVar8 == 0) {
        bVar11 = uVar7 < 0x186a1;
      }
      bVar12 = iVar10 == 0;
      if (iVar10 == 0) {
        bVar12 = uVar9 < 0x186a1;
      }
      if (bVar12 && bVar11) {
        bVar11 = iVar8 == 0;
        if (iVar8 == 0) {
          bVar11 = uVar7 < 0x61a9;
        }
        bVar12 = iVar10 == 0;
        if (iVar10 == 0) {
          bVar12 = uVar9 < 0x61a9;
        }
        if (bVar12 && bVar11) {
          *(undefined1 *)(param_1 + 0x1ab) = 0;
          sVar3 = *(short *)(param_1 + 0x1e0) + 2;
          goto LAB_000d27e6;
        }
        *(undefined1 *)(param_1 + 0x1ab) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x1ab) = 2;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1ab) = 3;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1ab) = 4;
  }
  sVar3 = 0;
LAB_000d27e6:
  *(short *)(param_1 + 0x1e0) = sVar3;
  return;
}
