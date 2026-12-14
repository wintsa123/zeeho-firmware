// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QScrollPrepareEvent::QScrollPrepareEvent、QCoreApplication::sendSpontaneousEvent、QScrollPrepareEvent::contentPos、QScrollPrepareEvent::viewportSize、QScrollPrepareEvent::contentPosRange，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4198abf2
// 地址：0x4198abf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_4198abf2(int param_1,QPointF *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  QGraphicsItem *this;
  float fVar5;
  undefined4 extraout_s0;
  float fVar7;
  undefined8 uVar6;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  float fVar8;
  float fVar9;
  float local_70;
  float local_6c;
  undefined8 local_68;
  QScrollPrepareEvent aQStack_60 [10];
  byte local_56;

  QScrollPrepareEvent::QScrollPrepareEvent(aQStack_60,param_2);
  local_56 = local_56 & 0xfb;
  QCoreApplication::sendSpontaneousEvent(*(QObject **)(param_1 + 8),(QEvent *)aQStack_60);
  bVar3 = local_56 & 4;
  if ((local_56 & 4) != 0) {
    fVar5 = *(float *)(param_1 + 0x3c);
    fVar7 = *(float *)(param_1 + 0x40);
    fVar9 = *(float *)(param_1 + 0x34);
    fVar8 = *(float *)(param_1 + 0x38);
    local_68 = QScrollPrepareEvent::contentPos();
    fVar9 = (float)local_68 - (fVar9 + fVar5);
    fVar5 = (float)((ulonglong)local_68 >> 0x20) - (fVar8 + fVar7);
    local_70 = fVar9;
    local_6c = fVar5;
    uVar6 = QScrollPrepareEvent::viewportSize();
    *(undefined8 *)(param_1 + 0x1c) = uVar6;
    QScrollPrepareEvent::contentPosRange();
    *(undefined4 *)(param_1 + 0x30) = extraout_s3;
    *(undefined4 *)(param_1 + 0x24) = extraout_s0;
    *(undefined4 *)(param_1 + 0x28) = extraout_s1;
    *(float *)(param_1 + 0x2c) = extraout_s2;
    if (extraout_s2 < 0.0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(float *)(param_1 + 0x30) < 0.0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    uVar6 = QScrollPrepareEvent::contentPos();
    local_68 = uVar6;
    uVar6 = FUN_4198bb84(&local_68,param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x34) = uVar6;
    uVar6 = QScrollPrepareEvent::contentPos();
    local_68._0_4_ = 0;
    local_68._4_4_ = 0;
    *(float *)(param_1 + 0x40) = (float)((ulonglong)uVar6 >> 0x20) - *(float *)(param_1 + 0x38);
    *(float *)(param_1 + 0x3c) = (float)uVar6 - *(float *)(param_1 + 0x34);
    iVar1 = FUN_4198bb14(&local_70,&local_68);
    if (iVar1 != 0) {
      for (iVar1 = 0;
          iVar1 < *(int *)(*(int *)(param_1 + 0x80) + 0xc) - *(int *)(*(int *)(param_1 + 0x80) + 8);
          iVar1 = iVar1 + 1) {
        FUN_4198c0fc(param_1 + 0x80);
        iVar4 = *(int *)(*(int *)(param_1 + 0x80) +
                         (*(int *)(*(int *)(param_1 + 0x80) + 8) + iVar1) * 4 + 0x10);
        *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x10) - fVar9;
      }
      for (iVar1 = 0;
          iVar1 < *(int *)(*(int *)(param_1 + 0x84) + 0xc) - *(int *)(*(int *)(param_1 + 0x84) + 8);
          iVar1 = iVar1 + 1) {
        FUN_4198c0fc(param_1 + 0x84);
        iVar4 = *(int *)(*(int *)(param_1 + 0x84) +
                         (*(int *)(*(int *)(param_1 + 0x84) + 8) + iVar1) * 4 + 0x10);
        *(float *)(iVar4 + 0x10) = *(float *)(iVar4 + 0x10) - fVar5;
      }
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       ((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 8) + 4) + 0x10) << 0x1f) < 0)) {
      FUN_419894b0(param_1);
    }
    iVar1 = QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
    if (iVar1 != 0) {
      this = (QGraphicsItem *)(iVar1 + 8);
      iVar1 = QGraphicsItem::scene(this);
      if (iVar1 != 0) {
        QGraphicsItem::scene(this);
        QGraphicsScene::views();
        iVar1 = *(int *)((int)local_68 + 8);
        iVar4 = *(int *)((int)local_68 + 0xc);
        FUN_41891120(&local_68);
        if (iVar4 != iVar1) {
          QGraphicsItem::scene(this);
          QGraphicsScene::views();
          puVar2 = (undefined4 *)FUN_4198bc72(&local_68);
          FUN_419894b0(param_1,*puVar2);
          FUN_41891120(&local_68);
        }
      }
    }
    if (*(int *)(param_1 + 0x48) == 3) {
      FUN_4198a6f6(param_1,0);
    }
    bVar3 = 1;
  }
  QScrollPrepareEvent::~QScrollPrepareEvent(aQStack_60);
  return bVar3;
}
