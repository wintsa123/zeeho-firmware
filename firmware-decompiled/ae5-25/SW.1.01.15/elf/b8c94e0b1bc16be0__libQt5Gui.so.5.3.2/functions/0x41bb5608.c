// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb55fa、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb5608
// 地址：0x41bb5608
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb5608(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      if ((int)puVar6[1] < (int)param_2) {
        uVar3 = puVar6[3];
        for (puVar8 = (undefined4 *)(uVar3 + puVar6[1] * 8 + (int)puVar6);
            (undefined4 *)(uVar3 + param_2 * 8 + (int)puVar6) != puVar8; puVar8 = puVar8 + 2) {
          *puVar8 = 0xffffffff;
          puVar8[1] = 0;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_41bb55fa(param_3,param_4);
      iVar7 = *param_1;
      iVar4 = *(int *)(iVar7 + 0xc);
      puVar8 = (undefined4 *)(iVar7 + iVar4);
      puVar6[1] = param_2;
      uVar11 = *(uint *)(iVar7 + 4);
      uVar12 = puVar6[3];
      uVar3 = uVar11;
      if ((int)param_2 <= (int)uVar11) {
        uVar3 = param_2;
      }
      puVar2 = (undefined4 *)((int)puVar6 + uVar12);
      puVar5 = (undefined4 *)(iVar4 + uVar3 * 8 + iVar7);
      puVar10 = puVar2;
      for (puVar9 = puVar8; puVar5 != puVar9; puVar9 = puVar9 + 2) {
        uVar1 = *puVar9;
        puVar10[1] = puVar9[1];
        *puVar10 = uVar1;
        puVar10 = puVar10 + 2;
      }
      puVar2 = (undefined4 *)(((int)puVar5 - (int)puVar8) + (int)puVar2);
      if ((int)uVar11 < (int)param_2) {
        for (; puVar2 != (undefined4 *)(uVar12 + param_2 * 8 + (int)puVar6); puVar2 = puVar2 + 2) {
          *puVar2 = 0xffffffff;
          puVar2[1] = 0;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar7 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar4 = FUN_41ad6ab4();
    if (iVar4 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,8,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
