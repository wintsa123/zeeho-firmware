// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、QListData::detach、operator_new、FUN_41aee078、QPainterPath::QPainterPath，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b7cb50
// 地址：0x41b7cb50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b7cb50(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  *param_1 = *param_2;
  iVar1 = FUN_41ad6a76();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar1 + 0xc);
    puVar8 = (undefined4 *)(*param_2 + *(int *)(*param_2 + 8) * 4 + 0xc);
    for (puVar9 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (undefined4 *)(iVar1 + 0x10 + iVar5 * 4) != puVar9; puVar9 = puVar9 + 1) {
      puVar2 = operator_new(0x5c);
      puVar8 = puVar8 + 1;
      puVar7 = (undefined4 *)*puVar8;
      *puVar2 = *puVar7;
      FUN_41aee078(puVar2 + 1,puVar7 + 1);
      puVar2[0xc] = puVar7[0xc];
      QPainterPath::QPainterPath((QPainterPath *)(puVar2 + 0xd),(QPainterPath *)(puVar7 + 0xd));
      QRegion::QRegion((QRegion *)(puVar2 + 0xe),(QRegion *)(puVar7 + 0xe));
      uVar3 = puVar7[0x10];
      uVar4 = puVar7[0x11];
      uVar6 = puVar7[0x12];
      puVar2[0xf] = puVar7[0xf];
      puVar2[0x10] = uVar3;
      puVar2[0x11] = uVar4;
      puVar2[0x12] = uVar6;
      uVar3 = puVar7[0x14];
      uVar4 = puVar7[0x15];
      uVar6 = puVar7[0x16];
      puVar2[0x13] = puVar7[0x13];
      puVar2[0x14] = uVar3;
      puVar2[0x15] = uVar4;
      puVar2[0x16] = uVar6;
      *puVar9 = puVar2;
    }
  }
  return param_1;
}
