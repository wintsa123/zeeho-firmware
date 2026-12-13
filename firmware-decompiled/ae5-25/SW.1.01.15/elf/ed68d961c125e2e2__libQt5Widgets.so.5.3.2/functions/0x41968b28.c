// 功能：调用 QGraphicsScene::sceneRectChanged 处理状态变化。
// 名称：FUN_41968b28
// 地址：0x41968b28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41968b28(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  uint uVar8;
  QRectF *pQVar9;
  QGraphicsScene *this;
  int iVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  bVar1 = *(byte *)(param_1 + 0x68);
  this = *(QGraphicsScene **)(param_1 + 4);
  *(byte *)(param_1 + 0x68) = bVar1 & 0xf7;
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      pQVar9 = (QRectF *)(param_1 + 0x6c);
      local_48 = *(undefined4 **)pQVar9;
      uStack_44 = *(undefined4 *)(param_1 + 0x70);
      uStack_40 = *(undefined4 *)(param_1 + 0x74);
      uStack_3c = *(undefined4 *)(param_1 + 0x78);
      QGraphicsScene::itemsBoundingRect(this);
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      FUN_4190e1fc(pQVar9,&local_38);
      iVar2 = FUN_419702e6(&local_48,pQVar9);
      if (iVar2 != 0) {
        QGraphicsScene::sceneRectChanged(this,pQVar9);
      }
    }
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfd;
  }
  uVar3 = FUN_419703b0(param_1,*(undefined4 *)(param_1 + 0x40));
  iVar2 = param_1 + 0x100;
  if (uVar3 == 0) {
    iVar10 = 0;
    if (*(int *)(*(int *)(param_1 + 0x100) + 0xc) == *(int *)(*(int *)(param_1 + 0x100) + 8)) {
      *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfb;
    }
    else {
      for (; iVar4 = FUN_4197048c(iVar2), iVar10 < iVar4; iVar10 = iVar10 + 1) {
        FUN_41970496(iVar2,iVar10);
        QGraphicsViewPrivate::processPendingUpdates();
      }
      for (iVar10 = 0; iVar4 = FUN_4197048c(iVar2), iVar10 < iVar4; iVar10 = iVar10 + 1) {
        piVar5 = (int *)FUN_41970496(iVar2,iVar10);
        FUN_4196651e(*(int *)(*piVar5 + 4) + 0x150);
      }
    }
  }
  else {
    for (iVar10 = 0; iVar4 = FUN_4197048c(iVar2), iVar10 < iVar4; iVar10 = iVar10 + 1) {
      piVar5 = (int *)FUN_41970496(iVar2,iVar10);
      bVar1 = *(byte *)(*(int *)(*piVar5 + 4) + 0x194);
      if ((bVar1 & 4) == 0) {
        *(byte *)(*(int *)(*piVar5 + 4) + 0x194) = bVar1 | 4;
        puVar6 = (undefined4 *)FUN_41970496(iVar2,iVar10);
        QObject::connect((Connection *)&local_38,this,"2changed(QList<QRectF>)",*puVar6,
                         "1updateScene(QList<QRectF>)",bVar1 & 4);
        QMetaObject::Connection::~Connection((Connection *)&local_38);
      }
    }
    uVar8 = *(byte *)(param_1 + 0x68) & 4;
    local_50 = &QListData::shared_null;
    if ((*(byte *)(param_1 + 0x68) & 4) == 0) {
      ppuVar7 = (undefined4 **)(param_1 + 0x7c);
    }
    else {
      local_4c = &QListData::shared_null;
      QGraphicsScene::sceneRect(this);
      ppuVar7 = &local_4c;
      local_38 = extraout_s0_00;
      local_34 = extraout_s1_00;
      local_30 = extraout_s2_00;
      local_2c = extraout_s3_00;
      FUN_419715aa(ppuVar7,&local_38);
      uVar8 = uVar3;
    }
    if (local_50 != *ppuVar7) {
      FUN_419709a4(&local_48);
      puVar6 = local_50;
      local_50 = local_48;
      local_48 = puVar6;
      FUN_41970738(&local_48);
    }
    if (uVar8 != 0) {
      FUN_41970738(&local_4c);
    }
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfb;
    local_38 = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 **)(param_1 + 0x7c) = &QListData::shared_null;
    FUN_41970738(&local_38);
    QGraphicsScene::changed(this,(QList *)&local_50);
    FUN_41970738((QList *)&local_50);
  }
  return;
}
