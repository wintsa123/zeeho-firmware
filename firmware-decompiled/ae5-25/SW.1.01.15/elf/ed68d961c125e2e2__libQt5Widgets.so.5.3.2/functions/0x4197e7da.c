// 功能：QGraphicsWidget：设置 Geometry。
// 名称：setGeometry
// 地址：0x4197e7da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setGeometry(QRectF const&) */

void __thiscall QGraphicsWidget::setGeometry(QGraphicsWidget *this,QRectF *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  QGraphicsLayout *this_00;
  int iVar5;
  QGraphicsItem *pQVar6;
  float fVar9;
  longlong lVar7;
  undefined8 uVar8;
  float fVar10;
  float fVar11;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  undefined8 local_40;

  local_50._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = *(int *)(this + 0xc);
  iVar5 = *(int *)(this + 0x14);
  bVar2 = *(byte *)(iVar4 + 0xd9);
  local_6c = *(float *)(iVar5 + 100);
  local_70 = *(float *)(iVar5 + 0x60);
  local_50._0_4_ = 0;
  lVar7 = (ulonglong)local_50._4_4_ << 0x20;
  if ((bVar2 & 0x10) == 0) {
    setAttribute(this,0x2a,1);
    local_50._0_4_ = *(undefined4 *)param_1;
    local_50._4_4_ = *(uint *)(param_1 + 4);
    local_48 = *(float *)(param_1 + 8);
    local_44 = *(float *)(param_1 + 0xc);
    fVar11 = *(float *)(param_1 + 8);
    fVar10 = *(float *)(param_1 + 0xc);
    local_68 = 0xbf800000;
    local_64 = 0xbf800000;
    local_60 = QGraphicsLayoutItem::effectiveSizeHint(this + 0x10,bVar2 & 0x10,&local_68);
    fVar9 = (float)((ulonglong)local_60 >> 0x20);
    local_58._0_4_ = -1.0;
    local_58._4_4_ = -1.0;
    if (fVar11 < (float)local_60) {
      fVar11 = (float)local_60;
    }
    if (fVar10 < fVar9) {
      fVar10 = fVar9;
    }
    local_40 = QGraphicsLayoutItem::effectiveSizeHint(this + 0x10,2,&local_58);
    local_44 = (float)((ulonglong)local_40 >> 0x20);
    local_48 = (float)local_40;
    if (fVar11 < (float)local_40) {
      local_48 = fVar11;
    }
    if (fVar10 < local_44) {
      local_44 = fVar10;
    }
    iVar3 = FUN_4195f736((QRectF *)&local_50,iVar5 + 0x60);
    if (iVar3 != 0) goto LAB_4197ea16;
    pQVar6 = (QGraphicsItem *)(this + 8);
    *(byte *)(iVar4 + 0xd9) = *(byte *)(iVar4 + 0xd9) | 4;
    local_40._0_4_ = (undefined4)local_50;
    local_40._4_4_ = local_50._4_4_;
    QGraphicsItem::setPos(pQVar6,(QPointF *)&local_40);
    *(byte *)(iVar4 + 0xd9) = *(byte *)(iVar4 + 0xd9) & 0xfb;
    local_40 = QGraphicsItem::pos(pQVar6);
    local_50 = local_40;
    iVar3 = FUN_4195f736((QRectF *)&local_50,iVar5 + 0x60);
    if (iVar3 != 0) goto LAB_4197ea16;
    lVar7 = local_50;
    if (*(int *)(iVar4 + 0x3c) != 0) {
      fVar11 = *(float *)param_1 - *(float *)(iVar5 + 0x60);
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar11 <= 1e-05) {
        fVar11 = *(float *)(param_1 + 4) - *(float *)(iVar5 + 100);
        if (fVar11 < 0.0) {
          fVar11 = -fVar11;
        }
        if (fVar11 <= 1e-05) {
          QGraphicsItem::prepareGeometryChange(pQVar6);
          lVar7 = local_50;
        }
      }
    }
  }
  pQVar6 = (QGraphicsItem *)(this + 8);
  local_50 = lVar7;
  lVar7 = QGraphicsItem::pos(pQVar6);
  fVar11 = local_70 - (float)lVar7;
  if (fVar11 < 0.0) {
    fVar11 = -fVar11;
  }
  local_40 = lVar7;
  if (1e-05 < fVar11) {
LAB_4197e9bc:
    QGraphicsSceneMoveEvent::QGraphicsSceneMoveEvent((QGraphicsSceneMoveEvent *)&local_40);
    QGraphicsSceneMoveEvent::setOldPos((QGraphicsSceneMoveEvent *)&local_40,(QPointF *)&local_70);
    local_58 = QGraphicsItem::pos(pQVar6);
    QGraphicsSceneMoveEvent::setNewPos((QGraphicsSceneMoveEvent *)&local_40,(QPointF *)&local_58);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_40);
    if ((int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1b) < 0) {
      uVar8 = QGraphicsItem::pos(pQVar6);
      *(undefined8 *)(iVar5 + 0x60) = uVar8;
      local_58 = uVar8;
      geometryChanged(this);
      QGraphicsSceneMoveEvent::~QGraphicsSceneMoveEvent((QGraphicsSceneMoveEvent *)&local_40);
      goto LAB_4197ea16;
    }
    QGraphicsSceneMoveEvent::~QGraphicsSceneMoveEvent((QGraphicsSceneMoveEvent *)&local_40);
  }
  else {
    fVar11 = local_6c - (float)((ulonglong)lVar7 >> 0x20);
    if (fVar11 < 0.0) {
      fVar11 = -fVar11;
    }
    if (1e-05 < fVar11) goto LAB_4197e9bc;
  }
  uVar8 = size(this);
  local_60 = uVar8;
  QGraphicsLayoutItem::setGeometry((QGraphicsLayoutItem *)(this + 0x10),(QRectF *)&local_50);
  iVar5 = FUN_4197d048(local_48,(float)local_60);
  if ((iVar5 == 0) || (iVar5 = FUN_4197d048(local_44,local_60._4_4_), iVar5 == 0)) {
    QGraphicsSceneResizeEvent::QGraphicsSceneResizeEvent((QGraphicsSceneResizeEvent *)&local_40);
    QGraphicsSceneResizeEvent::setOldSize
              ((QGraphicsSceneResizeEvent *)&local_40,(QSizeF *)&local_60);
    local_58._0_4_ = local_48;
    local_58._4_4_ = local_44;
    QGraphicsSceneResizeEvent::setNewSize
              ((QGraphicsSceneResizeEvent *)&local_40,(QSizeF *)&local_58);
    uVar8 = local_60;
    if ((float)local_60 != local_48) {
      QGraphicsObject::widthChanged((QGraphicsObject *)this);
      uVar8 = local_60;
    }
    local_60._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
    bVar1 = local_60._4_4_ != local_44;
    local_60 = uVar8;
    if (bVar1) {
      QGraphicsObject::heightChanged((QGraphicsObject *)this);
    }
    this_00 = *(QGraphicsLayout **)(iVar4 + 0xbc);
    iVar5 = QGraphicsLayout::instantInvalidatePropagation();
    if (((iVar5 == 0) || (this_00 == (QGraphicsLayout *)0x0)) ||
       (iVar5 = QGraphicsLayout::isActivated(this_00), iVar5 != 0)) {
      QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_40);
    }
    QGraphicsSceneResizeEvent::~QGraphicsSceneResizeEvent((QGraphicsSceneResizeEvent *)&local_40);
  }
  geometryChanged(this);
LAB_4197ea16:
  iVar5 = QGraphicsLayout::instantInvalidatePropagation();
  if (((iVar5 != 0) && (*(QGraphicsLayout **)(iVar4 + 0xbc) != (QGraphicsLayout *)0x0)) &&
     (iVar4 = QGraphicsLayout::isActivated(*(QGraphicsLayout **)(iVar4 + 0xbc)), iVar4 == 0)) {
    QEvent::QEvent((QEvent *)&local_40,0x4c);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)&local_40);
    QEvent::~QEvent((QEvent *)&local_40);
  }
  return;
}
