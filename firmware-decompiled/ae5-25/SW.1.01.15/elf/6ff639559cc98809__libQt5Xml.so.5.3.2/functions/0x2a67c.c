// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a5f8、FUN_00021daa、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a67c
// 地址：0x2a67c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a67c(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    uVar4 = puVar6[2] & 0x7fffffff;
    if ((uVar4 == param_3) && (uVar4 = *puVar6, uVar4 < 2)) {
      if ((int)puVar6[1] < (int)param_2) {
        uVar4 = puVar6[3];
        for (puVar9 = (undefined4 *)(puVar6[1] * 0xc + uVar4 + (int)puVar6);
            (undefined4 *)(param_2 * 0xc + uVar4 + (int)puVar6) != puVar9; puVar9 = puVar9 + 3) {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)FUN_0002a5f8(param_3,param_4,param_3,uVar4,param_4);
      iVar7 = *param_1;
      iVar3 = *(int *)(iVar7 + 0xc);
      puVar8 = (undefined4 *)(iVar7 + iVar3);
      puVar6[1] = param_2;
      uVar12 = *(uint *)(iVar7 + 4);
      uVar13 = puVar6[3];
      puVar9 = (undefined4 *)((int)puVar6 + uVar13);
      uVar4 = uVar12;
      if ((int)param_2 <= (int)uVar12) {
        uVar4 = param_2;
      }
      puVar5 = (undefined4 *)(uVar4 * 0xc + iVar3 + iVar7);
      puVar11 = puVar9;
      for (puVar10 = puVar8; puVar5 != puVar10; puVar10 = puVar10 + 3) {
        uVar2 = puVar10[1];
        uVar1 = *puVar10;
        puVar11[2] = puVar10[2];
        puVar11[1] = uVar2;
        *puVar11 = uVar1;
        puVar11 = puVar11 + 3;
      }
      puVar9 = puVar9 + (((uint)((int)puVar5 - (int)puVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
      if ((int)uVar12 < (int)param_2) {
        for (; puVar9 != (undefined4 *)(param_2 * 0xc + uVar13 + (int)puVar6); puVar9 = puVar9 + 3)
        {
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar7 + 0xb) & 0x80;
    }
  }
  if ((uint *)*param_1 != puVar6) {
    iVar3 = FUN_00021daa();
    if (iVar3 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0xc,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
