// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::invalidate、QArrayData::allocate、QColor::QColor、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4cf28
// 地址：0x41b4cf28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4cf28(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  if (param_3 == 0) {
    puVar3 = &QArrayData::shared_null;
  }
  else {
    puVar3 = (uint *)*param_1;
    if (((puVar3[2] & 0x7fffffff) == param_3) && (*puVar3 < 2)) {
      if ((int)puVar3[1] < (int)param_2) {
        uVar1 = puVar3[3];
        for (puVar8 = (undefined4 *)(puVar3[1] * 0x14 + uVar1 + (int)puVar3);
            (undefined4 *)((int)puVar3 + param_2 * 0x14 + uVar1) != puVar8; puVar8 = puVar8 + 5) {
          *puVar8 = 0;
          QColor::invalidate((QColor *)(puVar8 + 1));
        }
      }
      puVar3[1] = param_2;
    }
    else {
      puVar3 = (uint *)QArrayData::allocate(0x14,4,param_3,param_4,param_4);
      iVar2 = *param_1;
      iVar4 = *(int *)(iVar2 + 0xc);
      puVar8 = (undefined4 *)(iVar2 + iVar4);
      puVar3[1] = param_2;
      uVar1 = *(uint *)(iVar2 + 4);
      if ((int)param_2 <= (int)uVar1) {
        uVar1 = param_2;
      }
      puVar5 = (undefined4 *)(uVar1 * 0x14 + iVar4 + iVar2);
      uVar1 = puVar3[3];
      puVar9 = (undefined4 *)((int)puVar3 + uVar1);
      for (puVar7 = puVar8; puVar5 != puVar7; puVar7 = puVar7 + 5) {
        *puVar9 = *puVar7;
        QColor::QColor((QColor *)(puVar9 + 1),(QColor *)(puVar7 + 1));
        puVar9 = puVar9 + 5;
      }
      puVar8 = (undefined4 *)((int)puVar3 + uVar1) +
               (((uint)((int)puVar5 - (int)puVar8) >> 2) * 0xccccccd & 0x3fffffff) * 5;
      if (*(int *)(*param_1 + 4) < (int)param_2) {
        uVar6 = puVar3[3];
        uVar1 = puVar3[1];
        for (; puVar8 != (undefined4 *)((int)puVar3 + uVar1 * 0x14 + uVar6); puVar8 = puVar8 + 5) {
          *puVar8 = 0;
          QColor::invalidate((QColor *)(puVar8 + 1));
        }
      }
      *(byte *)((int)puVar3 + 0xb) =
           *(byte *)((int)puVar3 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar3) {
    iVar2 = FUN_41ad6ab4();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
    }
    *param_1 = (int)puVar3;
  }
  return;
}
