// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5064、FUN_41bb57c4、FUN_41ad6ab4、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb57d0
// 地址：0x41bb57d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb57d0(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;

  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else {
    puVar7 = (uint *)*param_1;
    if (((puVar7[2] & 0x7fffffff) == param_3) && (*puVar7 < 2)) {
      if ((int)puVar7[1] < (int)param_2) {
        uVar4 = puVar7[3];
        for (iVar2 = puVar7[1] * 0x14 + uVar4 + (int)puVar7;
            (int)puVar7 + param_2 * 0x14 + uVar4 != iVar2; iVar2 = iVar2 + 0x14) {
          FUN_41bb5064(iVar2,param_4);
          param_4 = extraout_r1;
        }
      }
      puVar7[1] = param_2;
    }
    else {
      puVar7 = (uint *)FUN_41bb57c4(param_3);
      iVar8 = *param_1;
      iVar2 = *(int *)(iVar8 + 0xc);
      puVar13 = (undefined4 *)(iVar8 + iVar2);
      puVar7[1] = param_2;
      uVar11 = *(uint *)(iVar8 + 4);
      uVar4 = uVar11;
      if ((int)param_2 <= (int)uVar11) {
        uVar4 = param_2;
      }
      puVar9 = (undefined4 *)(iVar8 + uVar4 * 0x14 + iVar2);
      uVar4 = puVar7[3];
      puVar5 = (undefined4 *)((int)puVar7 + uVar4);
      puVar12 = puVar5;
      for (puVar10 = puVar13; puVar9 != puVar10; puVar10 = puVar10 + 5) {
        uVar1 = puVar10[1];
        uVar3 = puVar10[2];
        uVar6 = puVar10[3];
        *puVar12 = *puVar10;
        puVar12[1] = uVar1;
        puVar12[2] = uVar3;
        puVar12[3] = uVar6;
        puVar12[4] = puVar10[4];
        puVar12 = puVar12 + 5;
      }
      puVar5 = puVar5 + (((uint)((int)puVar9 - (int)puVar13) >> 2) * 0xccccccd & 0x3fffffff) * 5;
      if ((int)uVar11 < (int)param_2) {
        for (; puVar5 != (undefined4 *)(param_2 * 0x14 + uVar4 + (int)puVar7); puVar5 = puVar5 + 5)
        {
          FUN_41bb5064();
        }
      }
      *(byte *)((int)puVar7 + 0xb) =
           *(byte *)((int)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar7) {
    iVar2 = FUN_41ad6ab4();
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
    }
    *param_1 = (int)puVar7;
  }
  return;
}
