// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCharFormat::QTextCharFormat、QTextFormat::~QTextFormat、QArrayData::allocate、QTextFormat::QTextFormat、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b27680
// 地址：0x41b27680
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b27680(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  QArrayData *pQVar6;
  undefined4 *puVar7;
  QArrayData *pQVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;

  if (param_3 == 0) {
    puVar3 = &QArrayData::shared_null;
  }
  else {
    puVar3 = (uint *)*param_1;
    if (((puVar3[2] & 0x7fffffff) == param_3) && (*puVar3 < 2)) {
      puVar9 = (undefined4 *)(puVar3[3] + puVar3[1] * 0x10 + (int)puVar3);
      puVar10 = (undefined4 *)(puVar3[3] + param_2 * 0x10 + (int)puVar3);
      if ((int)puVar3[1] < (int)param_2) {
        uVar12 = 0;
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        for (; puVar10 != puVar9; puVar9 = puVar9 + 4) {
          *puVar9 = uVar12;
          puVar9[1] = uVar13;
          puVar9[2] = uVar14;
          puVar9[3] = uVar15;
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar9 + 2));
        }
      }
      else {
        for (; puVar10 != puVar9; puVar10 = puVar10 + 4) {
          QTextFormat::~QTextFormat((QTextFormat *)(puVar10 + 2));
        }
      }
      puVar3[1] = param_2;
    }
    else {
      puVar3 = (uint *)QArrayData::allocate(0x10,4);
      puVar3[1] = param_2;
      iVar1 = *param_1;
      uVar2 = *(uint *)(iVar1 + 4);
      puVar10 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc));
      if ((int)param_2 <= (int)uVar2) {
        uVar2 = param_2;
      }
      puVar7 = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc) + uVar2 * 0x10);
      uVar2 = puVar3[3];
      puVar11 = (undefined4 *)((int)puVar3 + uVar2);
      for (puVar9 = puVar10; puVar7 != puVar9; puVar9 = puVar9 + 4) {
        *puVar11 = *puVar9;
        puVar11[1] = puVar9[1];
        QTextFormat::QTextFormat((QTextFormat *)(puVar11 + 2),(QTextFormat *)(puVar9 + 2));
        puVar11 = puVar11 + 4;
      }
      puVar10 = (undefined4 *)(((int)puVar7 - (int)puVar10) + (int)((int)puVar3 + uVar2));
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar4 = puVar3[1];
        uVar12 = 0;
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar2 = puVar3[3];
        for (; puVar10 != (undefined4 *)((int)puVar3 + uVar2 + uVar4 * 0x10); puVar10 = puVar10 + 4)
        {
          *puVar10 = uVar12;
          puVar10[1] = uVar13;
          puVar10[2] = uVar14;
          puVar10[3] = uVar15;
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar10 + 2));
        }
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar3) {
    iVar1 = FUN_41ad6ab4();
    if (iVar1 == 0) {
      pQVar6 = (QArrayData *)*param_1;
      iVar5 = *(int *)(pQVar6 + 4);
      iVar1 = *(int *)(pQVar6 + 0xc);
      for (pQVar8 = pQVar6 + iVar1; pQVar8 != pQVar6 + iVar1 + iVar5 * 0x10; pQVar8 = pQVar8 + 0x10)
      {
        QTextFormat::~QTextFormat((QTextFormat *)(pQVar8 + 8));
      }
      QArrayData::deallocate(pQVar6,0x10,4);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
