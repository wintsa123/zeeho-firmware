// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b570dc、HintPreloadData、CONCAT46、CONCAT24、SBORROW4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bae12e
// 地址：0x41bae12e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41bae12e(undefined8 *param_1,int param_2,undefined8 *param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar19;
  undefined8 in_d2;
  undefined8 uVar20;
  undefined8 in_d3;

  if ((param_7 != 0x100) || (0x95 < (int)param_5)) {
    FUN_41b570dc();
    return;
  }
  param_2 = param_2 / 2;
  param_4 = param_4 / 2;
  switch(param_5) {
  case 1:
    if ((int)param_1 << 0x1e < 0) {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        uVar2 = *(undefined2 *)param_3;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)param_1 = uVar2;
        param_1 = (undefined8 *)((int)param_1 + param_2 * 2);
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        uVar2 = *(undefined2 *)param_3;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)param_1 = uVar2;
        param_1 = (undefined8 *)((int)param_1 + param_2 * 2);
      }
    }
    break;
  case 2:
    if ((int)param_1 << 0x1e < 0) {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        puVar1 = (undefined2 *)((int)param_3 + 2);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 2) = *puVar1;
        param_1 = (undefined8 *)((int)param_1 + param_2 * 2);
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        uVar13 = *(undefined4 *)param_3;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)param_1 = uVar13;
        param_1 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(param_1);
      }
    }
    break;
  case 3:
    param_2 = param_2 * 2;
    if ((int)param_1 << 0x1e < 0) {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        HintPreloadData((int)param_1 + param_2 + 2);
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        puVar6 = (undefined4 *)((int)param_3 + 2);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)((int)param_1 + 2) = *puVar6;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        uVar13 = *(undefined4 *)param_3;
        uVar2 = *(undefined2 *)((int)param_3 + 4);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)param_1 = uVar13;
        HintPreloadData((undefined8 *)((int)param_1 + param_2));
        *(undefined2 *)((int)param_1 + 4) = uVar2;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    break;
  case 4:
    param_2 = param_2 * 2;
    if ((int)param_1 << 0x1e < 0) {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        HintPreloadData((int)param_1 + param_2 + 2);
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        puVar1 = (undefined2 *)((int)param_3 + 6);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 6) = *puVar1;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        puVar6 = (undefined4 *)((int)param_3 + 4);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        HintPreloadData((undefined8 *)((int)param_1 + param_2));
        *(undefined4 *)((int)param_1 + 4) = *puVar6;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    break;
  case 5:
    if ((int)param_1 << 0x1e < 0) {
      while( true ) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        if (param_6 == 0) break;
        HintPreloadData((undefined2 *)((int)puVar15 + 2));
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        puVar6 = (undefined4 *)((int)param_3 + 6);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)((int)param_1 + 6) = *puVar6;
        param_6 = param_6 + -1;
        param_1 = puVar15;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        puVar9 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar9);
        *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_3 + 4);
        puVar15 = param_3 + 1;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)(param_1 + 1) = *(undefined2 *)puVar15;
        param_1 = puVar9;
      }
    }
    break;
  case 6:
    if ((int)param_1 << 0x1e < 0) {
      while( true ) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        if (param_6 == 0) break;
        HintPreloadData((undefined2 *)((int)puVar15 + 2));
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        puVar1 = (undefined2 *)((int)param_3 + 10);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 10) = *puVar1;
        param_6 = param_6 + -1;
        param_1 = puVar15;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        puVar9 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar9);
        *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_3 + 4);
        puVar15 = param_3 + 1;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)puVar15;
        param_1 = puVar9;
      }
    }
    break;
  case 7:
    if ((int)param_1 << 0x1e < 0) {
      while( true ) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        if (param_6 == 0) break;
        HintPreloadData((undefined2 *)((int)puVar15 + 2));
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        puVar6 = (undefined4 *)((int)param_3 + 10);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)((int)param_1 + 10) = *puVar6;
        param_6 = param_6 + -1;
        param_1 = puVar15;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar15);
        *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_3 + 4);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        puVar6 = (undefined4 *)((int)param_3 + 0xc);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 0xc) = *(undefined2 *)puVar6;
        param_1 = puVar15;
      }
    }
    break;
  case 8:
    if ((int)param_1 << 0x1e < 0) {
      while( true ) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        if (param_6 == 0) break;
        HintPreloadData((undefined2 *)((int)puVar15 + 2));
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)((int)param_3 + 10);
        puVar1 = (undefined2 *)((int)param_3 + 0xe);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 0xe) = *puVar1;
        param_6 = param_6 + -1;
        param_1 = puVar15;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar15);
        *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_3 + 4);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        puVar6 = (undefined4 *)((int)param_3 + 0xc);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)((int)param_1 + 0xc) = *puVar6;
        param_1 = puVar15;
      }
    }
    break;
  case 9:
    if ((int)param_1 << 0x1e < 0) {
      while( true ) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        if (param_6 == 0) break;
        HintPreloadData((undefined2 *)((int)puVar15 + 2));
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)((int)param_3 + 10);
        puVar6 = (undefined4 *)((int)param_3 + 0xe);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)((int)param_1 + 0xe) = *puVar6;
        param_6 = param_6 + -1;
        param_1 = puVar15;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        puVar9 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar9);
        *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_3 + 4);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
        puVar15 = param_3 + 2;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)puVar15;
        param_1 = puVar9;
      }
    }
    break;
  case 10:
    if ((int)param_1 << 0x1e < 0) {
      while( true ) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        if (param_6 == 0) break;
        HintPreloadData((undefined2 *)((int)puVar15 + 2));
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)((int)param_3 + 10);
        *(undefined4 *)((int)param_1 + 0xe) = *(undefined4 *)((int)param_3 + 0xe);
        puVar1 = (undefined2 *)((int)param_3 + 0x12);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 0x12) = *puVar1;
        param_6 = param_6 + -1;
        param_1 = puVar15;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar15);
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        iVar11 = 1;
        do {
          *(undefined4 *)((int)param_1 + iVar11 * 4) = *(undefined4 *)((int)param_3 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 5);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        param_1 = puVar15;
      }
    }
    break;
  case 0xb:
    param_2 = param_2 * 2;
    if ((int)param_1 << 0x1e < 0) {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        HintPreloadData((int)param_1 + param_2 + 2);
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)((int)param_3 + 10);
        *(undefined4 *)((int)param_1 + 0xe) = *(undefined4 *)((int)param_3 + 0xe);
        puVar6 = (undefined4 *)((int)param_3 + 0x12);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined4 *)((int)param_1 + 0x12) = *puVar6;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        HintPreloadData((undefined8 *)((int)param_1 + param_2));
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        iVar11 = 1;
        do {
          *(undefined4 *)((int)param_1 + iVar11 * 4) = *(undefined4 *)((int)param_3 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 5);
        puVar6 = (undefined4 *)((int)param_3 + 0x14);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 0x14) = *(undefined2 *)puVar6;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    break;
  case 0xc:
    param_2 = param_2 * 2;
    if ((int)param_1 << 0x1e < 0) {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        HintPreloadData((int)param_1 + param_2 + 2);
        *(undefined2 *)param_1 = *(undefined2 *)param_3;
        *(undefined4 *)((int)param_1 + 2) = *(undefined4 *)((int)param_3 + 2);
        *(undefined4 *)((int)param_1 + 6) = *(undefined4 *)((int)param_3 + 6);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)((int)param_3 + 10);
        *(undefined4 *)((int)param_1 + 0xe) = *(undefined4 *)((int)param_3 + 0xe);
        *(undefined4 *)((int)param_1 + 0x12) = *(undefined4 *)((int)param_3 + 0x12);
        puVar1 = (undefined2 *)((int)param_3 + 0x16);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 0x16) = *puVar1;
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        HintPreloadData((undefined8 *)((int)param_1 + param_2));
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        iVar11 = 1;
        do {
          *(undefined4 *)((int)param_1 + iVar11 * 4) = *(undefined4 *)((int)param_3 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 6);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        param_1 = (undefined8 *)((int)param_1 + param_2);
      }
    }
    break;
  case 0xd:
    if ((int)param_1 << 0x1e < 0) {
      puVar8 = (undefined4 *)((int)param_3 + 0x16);
      puVar6 = (undefined4 *)((int)param_1 + 2);
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        uVar13 = puVar8[-5];
        *(undefined2 *)((int)puVar6 + -2) = *(undefined2 *)((int)puVar8 + -0x16);
        *puVar6 = uVar13;
        puVar14 = (undefined4 *)((int)puVar6 + param_2 * 2);
        puVar10 = puVar8 + -5;
        HintPreloadData(puVar14);
        do {
          puVar10 = puVar10 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar10;
        } while (puVar8 != puVar10);
        puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
        puVar6 = puVar14;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar15);
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        iVar11 = 1;
        do {
          *(undefined4 *)((int)param_1 + iVar11 * 4) = *(undefined4 *)((int)param_3 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 6);
        puVar9 = param_3 + 3;
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)(param_1 + 3) = *(undefined2 *)puVar9;
        param_1 = puVar15;
      }
    }
    break;
  case 0xe:
    if ((int)param_1 << 0x1e < 0) {
      puVar8 = (undefined4 *)((int)param_3 + 0x16);
      puVar6 = (undefined4 *)((int)param_1 + 2);
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        puVar12 = (undefined4 *)((int)puVar6 + param_2 * 2);
        HintPreloadData(puVar12);
        *(undefined2 *)((int)puVar6 + -2) = *(undefined2 *)((int)puVar8 + -0x16);
        *puVar6 = puVar8[-5];
        puVar10 = puVar8 + -5;
        puVar14 = puVar6;
        do {
          puVar10 = puVar10 + 1;
          puVar14 = puVar14 + 1;
          *puVar14 = *puVar10;
        } while (puVar8 != puVar10);
        puVar10 = puVar8 + 1;
        puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
        *(undefined2 *)(puVar6 + 6) = *(undefined2 *)puVar10;
        puVar6 = puVar12;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar15);
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        iVar11 = 1;
        do {
          *(undefined4 *)((int)param_1 + iVar11 * 4) = *(undefined4 *)((int)param_3 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 7);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        param_1 = puVar15;
      }
    }
    break;
  case 0xf:
    if ((int)param_1 << 0x1e < 0) {
      puVar8 = (undefined4 *)((int)param_3 + 0x1a);
      puVar6 = (undefined4 *)((int)param_1 + 2);
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        uVar13 = puVar8[-6];
        *(undefined2 *)((int)puVar6 + -2) = *(undefined2 *)((int)puVar8 + -0x1a);
        *puVar6 = uVar13;
        puVar14 = (undefined4 *)((int)puVar6 + param_2 * 2);
        puVar10 = puVar8 + -6;
        HintPreloadData(puVar14);
        do {
          puVar10 = puVar10 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *puVar10;
        } while (puVar10 != puVar8);
        puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
        puVar6 = puVar14;
      }
    }
    else {
      while (bVar18 = param_6 != 0, param_6 = param_6 + -1, bVar18) {
        puVar15 = (undefined8 *)((int)param_1 + param_2 * 2);
        HintPreloadData(puVar15);
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        iVar11 = 1;
        do {
          *(undefined4 *)((int)param_1 + iVar11 * 4) = *(undefined4 *)((int)param_3 + iVar11 * 4);
          iVar11 = iVar11 + 1;
        } while (iVar11 != 7);
        puVar6 = (undefined4 *)((int)param_3 + 0x1c);
        param_3 = (undefined8 *)((int)param_3 + param_4 * 2);
        *(undefined2 *)((int)param_1 + 0x1c) = *(undefined2 *)puVar6;
        param_1 = puVar15;
      }
    }
    break;
  default:
    iVar11 = 0;
    uVar16 = param_6 * 0x10 - 6;
    if (0 < param_6) {
      iVar7 = param_6 + -1;
      puVar15 = param_3;
      if (0x1f < (int)param_5) {
        do {
          uVar3 = param_5;
          if (((uint)param_1 & 0xf) != 0) {
            puVar9 = param_1;
            if (((uint)param_1 & 2) != 0) {
              in_d0 = CONCAT46((int)((ulonglong)in_d0 >> 0x20),
                               CONCAT24(*(undefined2 *)param_3,(int)in_d0));
              param_3 = (undefined8 *)((int)param_3 + 2);
              puVar9 = (undefined8 *)((int)param_1 + 2);
              iVar11 = iVar11 + 1;
              uVar3 = param_5 - 1;
            }
            if (((uint)puVar9 & 4) != 0) {
              in_d0 = 0;
              param_3 = (undefined8 *)((int)param_3 + 4);
              puVar9 = (undefined8 *)((int)puVar9 + 4);
              iVar11 = iVar11 + 2;
              uVar3 = uVar3 - 2;
            }
            if (((uint)puVar9 & 8) != 0) {
              in_d1 = *param_3;
              param_3 = param_3 + 1;
              iVar11 = iVar11 + 4;
              uVar3 = uVar3 - 4;
            }
            uVar19 = *param_3;
            uVar20 = param_3[1];
            param_3 = param_3 + 2;
            iVar17 = iVar11 + 8;
            uVar3 = uVar3 - 8;
            if ((uVar16 & 0xf) != 0) {
              iVar17 = iVar11 + 0x18;
              uVar16 = uVar16 - 1;
            }
            HintPreloadData((undefined2 *)((int)puVar15 + iVar17 * 2));
            iVar11 = iVar17;
            if ((int)param_5 <= iVar17) {
              iVar11 = iVar17 - param_5;
            }
            bVar18 = SBORROW4(iVar17,param_5);
            uVar5 = iVar17 - param_5;
            if ((int)param_5 <= iVar17) {
              bVar18 = SBORROW4(uVar16,0x10);
              uVar16 = uVar16 - 0x10;
              uVar5 = uVar16;
            }
            if ((int)uVar5 < 0 == bVar18) {
              puVar15 = (undefined8 *)((int)puVar15 + param_4 * 2);
            }
            if (((uint)param_1 & 2) != 0) {
              *(short *)param_1 = (short)((ulonglong)in_d0 >> 0x10);
              param_1 = (undefined8 *)((int)param_1 + 2);
            }
            if (((uint)param_1 & 4) != 0) {
              *(short *)param_1 = (short)((ulonglong)in_d0 >> 0x20);
              *(short *)((int)param_1 + 2) = (short)((ulonglong)in_d0 >> 0x30);
              param_1 = (undefined8 *)((int)param_1 + 4);
            }
            if (((uint)param_1 & 8) != 0) {
              *param_1 = in_d1;
              param_1 = param_1 + 1;
            }
            *param_1 = uVar19;
            param_1[1] = uVar20;
            param_1 = param_1 + 2;
          }
          in_d0 = *param_3;
          in_d1 = param_3[1];
          uVar19 = param_3[2];
          uVar20 = param_3[3];
          param_3 = param_3 + 4;
          iVar17 = iVar11 + 0x10;
          if ((uVar16 & 0xf) != 0) {
            iVar17 = iVar11 + 0x20;
            uVar16 = uVar16 - 1;
          }
          HintPreloadData((undefined2 *)((int)puVar15 + iVar17 * 2));
          iVar11 = iVar17;
          if ((int)param_5 <= iVar17) {
            iVar11 = iVar17 - param_5;
          }
          bVar18 = SBORROW4(iVar17,param_5);
          uVar5 = iVar17 - param_5;
          if ((int)param_5 <= iVar17) {
            bVar18 = SBORROW4(uVar16,0x10);
            uVar16 = uVar16 - 0x10;
            uVar5 = uVar16;
          }
          if ((int)uVar5 < 0 == bVar18) {
            puVar15 = (undefined8 *)((int)puVar15 + param_4 * 2);
          }
          uVar4 = uVar3 - 0x20;
          uVar5 = uVar4;
          if (0x1f < (int)uVar3) {
            do {
              *param_1 = in_d0;
              param_1[1] = in_d1;
              param_1[2] = uVar19;
              param_1[3] = uVar20;
              param_1 = param_1 + 4;
              in_d0 = *param_3;
              in_d1 = param_3[1];
              uVar19 = param_3[2];
              uVar20 = param_3[3];
              param_3 = param_3 + 4;
              iVar17 = iVar11 + 0x10;
              if ((uVar16 & 0xf) != 0) {
                iVar17 = iVar11 + 0x20;
                uVar16 = uVar16 - 1;
              }
              HintPreloadData((undefined2 *)((int)puVar15 + iVar17 * 2));
              iVar11 = iVar17;
              if ((int)param_5 <= iVar17) {
                iVar11 = iVar17 - param_5;
              }
              bVar18 = SBORROW4(iVar17,param_5);
              uVar3 = iVar17 - param_5;
              if ((int)param_5 <= iVar17) {
                bVar18 = SBORROW4(uVar16,0x10);
                uVar16 = uVar16 - 0x10;
                uVar3 = uVar16;
              }
              if ((int)uVar3 < 0 == bVar18) {
                puVar15 = (undefined8 *)((int)puVar15 + param_4 * 2);
              }
              uVar4 = uVar5 - 0x10;
              bVar18 = 0xf < (int)uVar5;
              uVar5 = uVar4;
            } while (bVar18);
          }
          *param_1 = in_d0;
          param_1[1] = in_d1;
          param_1[2] = uVar19;
          param_1[3] = uVar20;
          puVar9 = param_1 + 4;
          if ((uVar4 & 0xf) != 0) {
            if ((uVar4 & 8) != 0) {
              uVar19 = *param_3;
              uVar20 = param_3[1];
              param_3 = param_3 + 2;
              iVar11 = iVar11 + 8;
            }
            if ((uVar4 & 4) != 0) {
              in_d1 = *param_3;
              param_3 = param_3 + 1;
              iVar11 = iVar11 + 4;
            }
            if ((uVar4 & 2) != 0) {
              in_d0 = 0;
              param_3 = (undefined8 *)((int)param_3 + 4);
              iVar11 = iVar11 + 2;
            }
            if ((uVar4 & 1) != 0) {
              in_d0 = CONCAT46((int)((ulonglong)in_d0 >> 0x20),
                               CONCAT24(*(undefined2 *)param_3,(int)in_d0));
              param_3 = (undefined8 *)((int)param_3 + 2);
              iVar11 = iVar11 + 1;
            }
            iVar17 = iVar11;
            if ((uVar16 & 0xf) != 0) {
              iVar17 = iVar11 + 0x10;
              uVar16 = uVar16 - 1;
            }
            HintPreloadData((undefined2 *)((int)puVar15 + iVar17 * 2));
            iVar11 = iVar17;
            if ((int)param_5 <= iVar17) {
              iVar11 = iVar17 - param_5;
            }
            bVar18 = SBORROW4(iVar17,param_5);
            uVar3 = iVar17 - param_5;
            if ((int)param_5 <= iVar17) {
              bVar18 = SBORROW4(uVar16,0x10);
              uVar16 = uVar16 - 0x10;
              uVar3 = uVar16;
            }
            if ((int)uVar3 < 0 == bVar18) {
              puVar15 = (undefined8 *)((int)puVar15 + param_4 * 2);
            }
            if ((uVar4 & 8) != 0) {
              *puVar9 = uVar19;
              param_1[5] = uVar20;
              puVar9 = param_1 + 6;
            }
            if ((uVar4 & 4) != 0) {
              *puVar9 = in_d1;
              puVar9 = puVar9 + 1;
            }
            if ((uVar4 & 2) != 0) {
              *(short *)puVar9 = (short)((ulonglong)in_d0 >> 0x20);
              *(short *)((int)puVar9 + 2) = (short)((ulonglong)in_d0 >> 0x30);
              puVar9 = (undefined8 *)((int)puVar9 + 4);
            }
            if ((uVar4 & 1) != 0) {
              *(short *)puVar9 = (short)((ulonglong)in_d0 >> 0x10);
              puVar9 = (undefined8 *)((int)puVar9 + 2);
            }
          }
          param_1 = (undefined8 *)((int)puVar9 + param_5 * -2 + param_2 * 2);
          param_3 = (undefined8 *)((int)param_3 + param_5 * -2 + param_4 * 2);
          bVar18 = 0 < iVar7;
          iVar7 = iVar7 + -1;
        } while (bVar18);
        return;
      }
      do {
        if ((param_5 & 0x10) != 0) {
          in_d0 = *param_3;
          in_d1 = param_3[1];
          in_d2 = param_3[2];
          in_d3 = param_3[3];
          param_3 = param_3 + 4;
          *param_1 = in_d0;
          param_1[1] = in_d1;
          param_1[2] = in_d2;
          param_1[3] = in_d3;
          param_1 = param_1 + 4;
        }
        if ((param_5 & 0xf) != 0) {
          if ((param_5 & 8) != 0) {
            in_d2 = *param_3;
            in_d3 = param_3[1];
            param_3 = param_3 + 2;
          }
          if ((param_5 & 4) != 0) {
            in_d1 = *param_3;
            param_3 = param_3 + 1;
          }
          if ((param_5 & 2) != 0) {
            in_d0 = 0;
            param_3 = (undefined8 *)((int)param_3 + 4);
          }
          if ((param_5 & 1) != 0) {
            in_d0 = CONCAT46((int)((ulonglong)in_d0 >> 0x20),
                             CONCAT24(*(undefined2 *)param_3,(int)in_d0));
            param_3 = (undefined8 *)((int)param_3 + 2);
          }
          if ((param_5 & 8) != 0) {
            *param_1 = in_d2;
            param_1[1] = in_d3;
            param_1 = param_1 + 2;
          }
          if ((param_5 & 4) != 0) {
            *param_1 = in_d1;
            param_1 = param_1 + 1;
          }
          if ((param_5 & 2) != 0) {
            *(short *)param_1 = (short)((ulonglong)in_d0 >> 0x20);
            *(short *)((int)param_1 + 2) = (short)((ulonglong)in_d0 >> 0x30);
            param_1 = (undefined8 *)((int)param_1 + 4);
          }
          if ((param_5 & 1) != 0) {
            *(short *)param_1 = (short)((ulonglong)in_d0 >> 0x10);
            param_1 = (undefined8 *)((int)param_1 + 2);
          }
        }
        param_1 = (undefined8 *)((int)param_1 + param_5 * -2 + param_2 * 2);
        param_3 = (undefined8 *)((int)param_3 + param_5 * -2 + param_4 * 2);
        bVar18 = 0 < iVar7;
        iVar7 = iVar7 + -1;
      } while (bVar18);
    }
    return;
  }
  return;
}
