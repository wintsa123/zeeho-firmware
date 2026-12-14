// 功能：实现 mtdev_match_four：检查条件或比较数据并返回判断结果；操作全局量 DAT_00012cd4、DAT_000129bc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：mtdev_match_four
// 地址：0x122d4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

undefined * mtdev_match_four(int *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  uint auStack_68 [17];

  piVar13 = param_1 + param_2 * 2;
  piVar11 = param_3 + param_4 * 2;
  if (piVar13 != param_1) {
    puVar15 = auStack_68;
    do {
      if (piVar11 != param_3) {
        iVar4 = *param_1;
        iVar6 = param_1[1];
        piVar9 = param_3;
        puVar10 = puVar15;
        do {
          iVar8 = *piVar9;
          piVar1 = piVar9 + 1;
          piVar9 = piVar9 + 2;
          iVar8 = iVar8 - iVar4;
          iVar14 = *piVar1 - iVar6;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          *puVar10 = iVar8 + iVar14;
          puVar10 = puVar10 + 1;
        } while (piVar11 != piVar9);
        puVar15 = puVar15 + ((uint)((int)piVar11 + (-8 - (int)param_3)) >> 3) + 1;
      }
      param_1 = param_1 + 2;
    } while (piVar13 != param_1);
  }
  iVar4 = param_2;
  if (param_4 <= param_2) {
    iVar4 = param_4;
  }
  iVar6 = (param_2 * 5 + param_4) * 4;
  iVar8 = *(int *)(&DAT_00012cd4 + iVar6);
  puVar2 = &DAT_000129bc + iVar8;
  puVar5 = &DAT_000129bc + *(int *)(&DAT_00012cd8 + iVar6);
  switch(iVar4) {
  case 1:
    if (puVar2 != puVar5) {
      puVar3 = &DAT_000129bd + iVar8;
      uVar12 = 0xffffffff;
      do {
        uVar7 = auStack_68[(byte)puVar3[-1]];
        if (uVar7 < uVar12) {
          puVar2 = puVar3;
        }
        puVar3 = puVar3 + param_4 + 1;
        if (uVar7 < uVar12) {
          uVar12 = uVar7;
        }
      } while (puVar5 != puVar3 + -1);
    }
    break;
  case 2:
    if (puVar2 != puVar5) {
      puVar3 = &DAT_000129be + iVar8;
      uVar12 = 0xffffffff;
      do {
        uVar7 = auStack_68[(byte)puVar3[-2]] + auStack_68[(byte)puVar3[-1]];
        if (uVar7 < uVar12) {
          puVar2 = puVar3;
        }
        puVar3 = puVar3 + param_4 + 2;
        if (uVar7 < uVar12) {
          uVar12 = uVar7;
        }
      } while (puVar5 != puVar3 + -2);
    }
    break;
  case 3:
    if (puVar2 != puVar5) {
      puVar3 = &DAT_000129bf + iVar8;
      uVar12 = 0xffffffff;
      do {
        uVar7 = auStack_68[(byte)puVar3[-3]] + auStack_68[(byte)puVar3[-2]] +
                auStack_68[(byte)puVar3[-1]];
        if (uVar7 < uVar12) {
          puVar2 = puVar3;
        }
        puVar3 = puVar3 + param_4 + 3;
        if (uVar7 < uVar12) {
          uVar12 = uVar7;
        }
      } while (puVar5 != puVar3 + -3);
    }
    break;
  case 4:
    if (puVar2 != puVar5) {
      puVar3 = &UNK_000129c0 + iVar8;
      uVar12 = 0xffffffff;
      do {
        uVar7 = auStack_68[(byte)puVar3[-4]] + auStack_68[(byte)puVar3[-3]] +
                auStack_68[(byte)puVar3[-2]] + auStack_68[(byte)puVar3[-1]];
        if (uVar7 < uVar12) {
          puVar2 = puVar3;
        }
        puVar3 = puVar3 + param_4 + 4;
        if (uVar7 < uVar12) {
          uVar12 = uVar7;
        }
      } while (puVar5 != puVar3 + -4);
    }
  }
  return puVar2;
}
