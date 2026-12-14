// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f8c78、qBadAlloc、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414f8c84
// 地址：0x414f8c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f8c84(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;

  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    uVar4 = *(uint *)((int)puVar6 + 8) & 0x7fffffff;
    if ((uVar4 == param_3) && (uVar4 = *(uint *)puVar6, uVar4 < 2)) {
      if ((int)*(uint *)((int)puVar6 + 4) < (int)param_2) {
        uVar4 = *(uint *)((int)puVar6 + 0xc);
        for (puVar11 = (undefined4 *)(uVar4 + *(uint *)((int)puVar6 + 4) * 0x10 + (int)puVar6);
            (undefined4 *)(uVar4 + param_2 * 0x10 + (int)puVar6) != puVar11; puVar11 = puVar11 + 4)
        {
          *puVar11 = 0;
          puVar11[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar11[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar11[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        }
      }
      *(uint *)((int)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined1 *)FUN_414f8c78(param_3,param_4,param_3,uVar4,param_1,param_2,param_3);
      if ((uint *)puVar6 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar13 = *param_1;
      *(uint *)((int)puVar6 + 4) = param_2;
      uVar10 = *(uint *)(iVar13 + 4);
      puVar11 = (undefined4 *)(iVar13 + *(int *)(iVar13 + 0xc));
      uVar4 = uVar10;
      if ((int)param_2 <= (int)uVar10) {
        uVar4 = param_2;
      }
      uVar5 = *(uint *)((int)puVar6 + 0xc);
      puVar7 = (undefined4 *)(*(int *)(iVar13 + 0xc) + uVar4 * 0x10 + iVar13);
      puVar8 = (undefined4 *)((int)puVar6 + uVar5);
      puVar9 = puVar8;
      for (puVar12 = puVar11; puVar7 != puVar12; puVar12 = puVar12 + 4) {
        uVar3 = puVar12[2];
        uVar2 = puVar12[1];
        uVar1 = *puVar12;
        puVar9[3] = puVar12[3];
        puVar9[2] = uVar3;
        puVar9[1] = uVar2;
        *puVar9 = uVar1;
        puVar9 = puVar9 + 4;
      }
      puVar8 = (undefined4 *)((int)puVar8 + ((int)puVar7 - (int)puVar11));
      if ((int)uVar10 < (int)param_2) {
        for (; puVar8 != (undefined4 *)(uVar5 + param_2 * 0x10 + (int)puVar6); puVar8 = puVar8 + 4)
        {
          *puVar8 = 0;
          puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        }
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(iVar13 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar13 = FUN_414d5546();
    if (iVar13 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
