// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、FUN_4186e0b6、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d2dec
// 地址：0x418d2dec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d2dec(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;

  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else {
    puVar6 = (uint *)*param_1;
    if (((puVar6[2] & 0x7fffffff) == param_3) && (*puVar6 < 2)) {
      if ((int)puVar6[1] < (int)param_2) {
        uVar4 = puVar6[3];
        for (puVar12 = (undefined4 *)(uVar4 + puVar6[1] * 0x10 + (int)puVar6);
            (undefined4 *)(uVar4 + param_2 * 0x10 + (int)puVar6) != puVar12; puVar12 = puVar12 + 4)
        {
          *puVar12 = 0;
          puVar12[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar12[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar12[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        }
      }
      puVar6[1] = param_2;
    }
    else {
      puVar6 = (uint *)QArrayData::allocate(0x10,4,param_3,param_4,param_1,param_2,param_3);
      iVar14 = *param_1;
      iVar7 = *(int *)(iVar14 + 0xc);
      puVar12 = (undefined4 *)(iVar14 + iVar7);
      puVar6[1] = param_2;
      uVar11 = *(uint *)(iVar14 + 4);
      uVar5 = puVar6[3];
      uVar4 = uVar11;
      if ((int)param_2 <= (int)uVar11) {
        uVar4 = param_2;
      }
      puVar9 = (undefined4 *)((int)puVar6 + uVar5);
      puVar8 = (undefined4 *)(iVar7 + uVar4 * 0x10 + iVar14);
      puVar10 = puVar9;
      for (puVar13 = puVar12; puVar8 != puVar13; puVar13 = puVar13 + 4) {
        uVar3 = puVar13[2];
        uVar2 = puVar13[1];
        uVar1 = *puVar13;
        puVar10[3] = puVar13[3];
        puVar10[2] = uVar3;
        puVar10[1] = uVar2;
        *puVar10 = uVar1;
        puVar10 = puVar10 + 4;
      }
      puVar9 = (undefined4 *)((int)puVar9 + ((int)puVar8 - (int)puVar12));
      if ((int)uVar11 < (int)param_2) {
        for (; puVar9 != (undefined4 *)(uVar5 + param_2 * 0x10 + (int)puVar6); puVar9 = puVar9 + 4)
        {
          *puVar9 = 0;
          puVar9[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar9[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar9[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar14 + 0xb) & 0x80;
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
