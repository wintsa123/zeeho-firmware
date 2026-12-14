// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCharFormat::QTextCharFormat、QTextFormat::~QTextFormat、QArrayData::allocate、FUN_41910e16、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41910e34
// 地址：0x41910e34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910e34(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else {
    puVar5 = (uint *)*param_1;
    if (((puVar5[2] & 0x7fffffff) == param_3) && (*puVar5 < 2)) {
      puVar7 = (undefined4 *)(puVar5[3] + puVar5[1] * 0x10 + (int)puVar5);
      puVar2 = (undefined4 *)(puVar5[3] + param_2 * 0x10 + (int)puVar5);
      if ((int)puVar5[1] < (int)param_2) {
        uVar10 = 0;
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        for (; puVar7 != puVar2; puVar7 = puVar7 + 4) {
          *puVar7 = uVar10;
          puVar7[1] = uVar11;
          puVar7[2] = uVar12;
          puVar7[3] = uVar13;
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar7 + 2));
        }
      }
      else {
        for (; puVar7 != puVar2; puVar2 = puVar2 + 4) {
          QTextFormat::~QTextFormat((QTextFormat *)(puVar2 + 2));
        }
      }
      puVar5[1] = param_2;
    }
    else {
      puVar5 = (uint *)QArrayData::allocate(0x10,4);
      iVar6 = *param_1;
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar8 = iVar6 + iVar4;
      puVar5[1] = param_2;
      uVar3 = *(uint *)(iVar6 + 4);
      uVar1 = puVar5[3];
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      iVar6 = iVar6 + iVar4 + uVar3 * 0x10;
      iVar4 = (int)puVar5 + uVar1;
      for (iVar9 = iVar8; iVar6 != iVar9; iVar9 = iVar9 + 0x10) {
        FUN_41910e16(iVar4);
        iVar4 = iVar4 + 0x10;
      }
      puVar2 = (undefined4 *)((int)puVar5 + uVar1 + (iVar6 - iVar8));
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar1 = puVar5[1];
        uVar10 = 0;
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar3 = puVar5[3];
        for (; puVar2 != (undefined4 *)((int)puVar5 + uVar3 + uVar1 * 0x10); puVar2 = puVar2 + 4) {
          *puVar2 = uVar10;
          puVar2[1] = uVar11;
          puVar2[2] = uVar12;
          puVar2[3] = uVar13;
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar2 + 2));
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar5) {
    iVar4 = FUN_4186e0b6();
    if (iVar4 == 0) {
      FUN_4190e99c(*param_1);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
