// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41910fa8、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41910fb4
// 地址：0x41910fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41910fb4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    uVar4 = puVar6[2] & 0x7fffffff;
    if ((uVar4 == param_3) && (uVar4 = *puVar6, uVar4 < 2)) {
      if ((int)puVar6[1] < (int)param_2) {
        uVar4 = puVar6[3];
        for (iVar7 = uVar4 + puVar6[1] * 0x10 + (int)puVar6;
            uVar4 + param_2 * 0x10 + (int)puVar6 != iVar7; iVar7 = iVar7 + 0x10) {
          *(undefined2 *)(iVar7 + 2) = 0;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_41910fa8(param_3,param_4,param_3,uVar4,param_1,param_2,param_3);
      iVar9 = *param_1;
      iVar7 = *(int *)(iVar9 + 0xc);
      puVar12 = (undefined4 *)(iVar9 + iVar7);
      puVar6[1] = param_2;
      uVar11 = *(uint *)(iVar9 + 4);
      uVar5 = puVar6[3];
      uVar4 = uVar11;
      if ((int)param_2 <= (int)uVar11) {
        uVar4 = param_2;
      }
      puVar13 = (undefined4 *)((int)puVar6 + uVar5);
      puVar8 = (undefined4 *)(iVar7 + uVar4 * 0x10 + iVar9);
      puVar10 = puVar13;
      for (puVar14 = puVar12; puVar8 != puVar14; puVar14 = puVar14 + 4) {
        uVar3 = puVar14[2];
        uVar2 = puVar14[1];
        uVar1 = *puVar14;
        puVar10[3] = puVar14[3];
        puVar10[2] = uVar3;
        puVar10[1] = uVar2;
        *puVar10 = uVar1;
        puVar10 = puVar10 + 4;
      }
      iVar7 = (int)puVar13 + ((int)puVar8 - (int)puVar12);
      if ((int)uVar11 < (int)param_2) {
        for (; iVar7 != uVar5 + param_2 * 0x10 + (int)puVar6; iVar7 = iVar7 + 0x10) {
          *(undefined2 *)(iVar7 + 2) = 0;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar9 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar7 = FUN_4186e0b6();
    if (iVar7 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
