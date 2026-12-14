// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007f0f8、LAB_0007f200，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007f000
// 地址：0x7f000
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007f000(uint *param_1,uint param_2,uint *param_3,ushort *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  bool bVar11;

  uVar2 = param_5[1];
  uVar7 = *param_1 - uVar2;
  if ((int)*param_1 < 0) {
    uVar8 = uVar7;
    if (0 < (int)uVar7) {
      uVar8 = uVar2;
    }
    if ((int)uVar8 < 1) goto LAB_0007f0f8;
    uVar7 = 0;
    iVar3 = -0x8000;
  }
  else if ((int)(uVar7 & uVar2) < 0) {
    uVar7 = 0xffff;
    iVar3 = 0x7fff;
  }
  else {
LAB_0007f0f8:
    iVar3 = (int)uVar7 >> 0x10;
    uVar7 = uVar7 & 0xffff;
  }
  uVar2 = (uint)*param_4;
  *param_3 = iVar3 * uVar2 + *param_5 + (uVar2 * uVar7 >> 0x10);
  if (1 < param_2) {
    puVar6 = param_1;
    puVar10 = param_3;
    do {
      uVar4 = puVar6[1];
      puVar9 = puVar10 + 1;
      uVar8 = *puVar10;
      uVar5 = uVar4 - uVar8;
      uVar7 = (int)uVar5 >> 0x10;
      if ((int)uVar4 < 0) {
        uVar4 = uVar5;
        if (0 < (int)uVar5) {
          uVar4 = uVar8;
        }
        uVar8 = 0x8000;
        if ((int)uVar4 < 1) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
        if ((int)uVar4 < 1) {
          uVar8 = uVar2 * (uVar5 & 0xffff) >> 0x10;
        }
        else {
          uVar7 = uVar7 & 0xffff | 0xffff0000;
          uVar8 = 0;
        }
      }
      else {
        bVar11 = -1 < (int)(uVar5 & uVar8);
        uVar8 = uVar2 * 0xffff;
        if (bVar11) {
          uVar8 = uVar2 * (uVar5 & 0xffff);
        }
        uVar8 = uVar8 >> 0x10;
        if (!bVar11) {
          uVar7 = 0x7fff;
        }
      }
      *puVar9 = uVar7 * uVar2 + *puVar6 + uVar8;
      puVar6 = puVar6 + 1;
      puVar10 = puVar9;
    } while (puVar9 != param_3 + param_2 + 0x3fffffff);
  }
  iVar3 = param_2 + 0x3fffffff;
  uVar2 = param_5[3];
  *param_5 = param_1[iVar3];
  param_5[1] = param_3[iVar3];
  uVar7 = *param_3 - uVar2;
  if ((int)*param_3 < 0) {
    uVar8 = uVar7;
    if (0 < (int)uVar7) {
      uVar8 = uVar2;
    }
    if ((int)uVar8 < 1) goto LAB_0007f200;
    uVar7 = 0;
    iVar1 = -0x8000;
  }
  else if ((int)(uVar7 & uVar2) < 0) {
    uVar7 = 0xffff;
    iVar1 = 0x7fff;
  }
  else {
LAB_0007f200:
    iVar1 = (int)uVar7 >> 0x10;
    uVar7 = uVar7 & 0xffff;
  }
  uVar2 = (uint)param_4[1];
  *param_1 = iVar1 * uVar2 + param_5[2] + (uVar2 * uVar7 >> 0x10);
  if (1 < param_2) {
    puVar6 = param_3;
    puVar10 = param_1;
    do {
      uVar7 = puVar6[1];
      puVar9 = puVar10 + 1;
      uVar4 = *puVar10;
      uVar8 = uVar7 - uVar4;
      iVar1 = (int)uVar8 >> 0x10;
      if ((int)uVar7 < 0) {
        uVar7 = uVar8;
        if (0 < (int)uVar8) {
          uVar7 = uVar4;
        }
        if ((int)uVar7 < 1) {
          uVar7 = uVar2 * (uVar8 & 0xffff) >> 0x10;
        }
        else {
          iVar1 = -0x8000;
          uVar7 = 0;
        }
      }
      else {
        bVar11 = -1 < (int)(uVar8 & uVar4);
        uVar7 = uVar2 * 0xffff;
        if (bVar11) {
          uVar7 = uVar2 * (uVar8 & 0xffff);
        }
        uVar7 = uVar7 >> 0x10;
        if (!bVar11) {
          iVar1 = 0x7fff;
        }
      }
      *puVar9 = iVar1 * uVar2 + *puVar6 + uVar7;
      puVar6 = puVar6 + 1;
      puVar10 = puVar9;
    } while (puVar9 != param_1 + iVar3);
  }
  uVar2 = param_5[5];
  param_5[2] = param_3[iVar3];
  param_5[3] = param_1[iVar3];
  uVar7 = *param_1 - uVar2;
  if ((int)*param_1 < 0) {
    uVar8 = uVar7;
    if (0 < (int)uVar7) {
      uVar8 = uVar2;
    }
    if (0 < (int)uVar8) {
      uVar7 = 0;
      iVar1 = -0x8000;
      goto LAB_0007f240;
    }
  }
  else if ((int)(uVar7 & uVar2) < 0) {
    uVar7 = 0xffff;
    iVar1 = 0x7fff;
    goto LAB_0007f240;
  }
  iVar1 = (int)uVar7 >> 0x10;
  uVar7 = uVar7 & 0xffff;
LAB_0007f240:
  uVar2 = (uint)param_4[2];
  *param_3 = iVar1 * uVar2 + param_5[4] + (uVar2 * uVar7 >> 0x10);
  if (1 < param_2) {
    puVar6 = param_1;
    puVar10 = param_3;
    do {
      uVar4 = puVar6[1];
      puVar9 = puVar10 + 1;
      uVar8 = *puVar10;
      uVar5 = uVar4 - uVar8;
      uVar7 = (int)uVar5 >> 0x10;
      if ((int)uVar4 < 0) {
        uVar4 = uVar5;
        if (0 < (int)uVar5) {
          uVar4 = uVar8;
        }
        uVar8 = 0x8000;
        if ((int)uVar4 < 1) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
        if ((int)uVar4 < 1) {
          uVar8 = uVar2 * (uVar5 & 0xffff) >> 0x10;
        }
        else {
          uVar7 = uVar7 & 0xffff | 0xffff0000;
          uVar8 = 0;
        }
      }
      else {
        bVar11 = -1 < (int)(uVar5 & uVar8);
        uVar8 = uVar2 * 0xffff;
        if (bVar11) {
          uVar8 = uVar2 * (uVar5 & 0xffff);
        }
        uVar8 = uVar8 >> 0x10;
        if (!bVar11) {
          uVar7 = 0x7fff;
        }
      }
      *puVar9 = uVar7 * uVar2 + *puVar6 + uVar8;
      puVar6 = puVar6 + 1;
      puVar10 = puVar9;
    } while (puVar9 != param_3 + iVar3);
  }
  param_5[4] = param_1[iVar3];
  param_5[5] = param_3[iVar3];
  return;
}
