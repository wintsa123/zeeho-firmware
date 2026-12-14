// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、qBadAlloc、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414fae8c
// 地址：0x414fae8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414fae8c(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;

  if (param_3 == 0) {
    puVar8 = QArrayData::shared_null;
  }
  else {
    puVar8 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar8 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar8 < 2)) {
      if ((int)*(uint *)((int)puVar8 + 4) < (int)param_2) {
        uVar2 = *(uint *)((int)puVar8 + 0xc);
        for (puVar3 = (undefined4 *)(*(uint *)((int)puVar8 + 4) * 0x14 + uVar2 + (int)puVar8);
            (undefined4 *)(param_2 * 0x14 + uVar2 + (int)puVar8) != puVar3; puVar3 = puVar3 + 5) {
          *puVar3 = 0;
          puVar3[1] = 0;
        }
      }
      *(uint *)((int)puVar8 + 4) = param_2;
    }
    else {
      puVar8 = (undefined1 *)QArrayData::allocate(0x14,4);
      if ((uint *)puVar8 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar10 = *param_1;
      *(uint *)((int)puVar8 + 4) = param_2;
      uVar12 = *(uint *)(iVar10 + 4);
      puVar3 = (undefined4 *)(iVar10 + *(int *)(iVar10 + 0xc));
      uVar2 = uVar12;
      if ((int)param_2 <= (int)uVar12) {
        uVar2 = param_2;
      }
      uVar5 = *(uint *)((int)puVar8 + 0xc);
      puVar9 = (undefined4 *)(uVar2 * 0x14 + *(int *)(iVar10 + 0xc) + iVar10);
      puVar6 = (undefined4 *)((int)puVar8 + uVar5);
      puVar13 = puVar6;
      for (puVar11 = puVar3; puVar9 != puVar11; puVar11 = puVar11 + 5) {
        uVar1 = puVar11[1];
        uVar4 = puVar11[2];
        uVar7 = puVar11[3];
        *puVar13 = *puVar11;
        puVar13[1] = uVar1;
        puVar13[2] = uVar4;
        puVar13[3] = uVar7;
        puVar13[4] = puVar11[4];
        puVar13 = puVar13 + 5;
      }
      puVar6 = puVar6 + (((uint)((int)puVar9 - (int)puVar3) >> 2) * 0xccccccd & 0x3fffffff) * 5;
      if ((int)uVar12 < (int)param_2) {
        for (; puVar6 != (undefined4 *)(param_2 * 0x14 + uVar5 + (int)puVar8); puVar6 = puVar6 + 5)
        {
          *puVar6 = 0;
          puVar6[1] = 0;
        }
      }
      *(byte *)((int)puVar8 + 0xb) =
           *(byte *)((int)puVar8 + 0xb) & 0x7f | *(byte *)(iVar10 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar8 != (uint *)*param_1) {
    iVar10 = FUN_414d5546();
    if (iVar10 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x14,4);
    }
    *param_1 = (int)puVar8;
  }
  return;
}
