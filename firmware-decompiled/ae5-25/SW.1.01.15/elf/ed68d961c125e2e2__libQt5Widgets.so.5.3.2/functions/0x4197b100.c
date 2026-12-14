// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QGraphicsView::mouseMoveEvent、QAbstractScrollArea::horizontalScrollBar、QAbstractScrollArea::verticalScrollBar、FUN_4187399e、QAbstractSlider::value，操作全局量 LAB_4197ab5e，根据条件分支处理，包含循环遍历。
// 名称：mouseMoveEvent
// 地址：0x4197b100
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mouseMoveEvent(QMouseEvent*) */

void __thiscall QGraphicsView::mouseMoveEvent(QGraphicsView *this,QMouseEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  QAbstractSlider *this_00;
  QAbstractSlider *this_01;
  QGraphicsViewPrivate *this_02;
  QGraphicsItem *this_03;
  QGraphicsView *this_04;
  QGraphicsViewPrivate *pQVar4;
  bool bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  QPoint aQStack_50 [8];
  QGraphicsSceneEvent aQStack_48 [10];
  byte bStack_3e;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 *puStack_30;
  undefined4 *local_2c;

  this_02 = *(QGraphicsViewPrivate **)(this + 4);
  if ((*(int *)(this_02 + 400) == 1) && ((int)((uint)(byte)this_02[0x195] << 0x1e) < 0)) {
    this_00 = (QAbstractSlider *)
              QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
    this_01 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this)
    ;
    FUN_4187399e(&local_38,param_1 + 0x14);
    FUN_4187399e(&puStack_30,this_02 + 0x254);
    local_3c = (uint)local_38;
    QAbstractSlider::value(this_00);
    QWidget::layoutDirection();
    QAbstractSlider::setValue((int)this_00);
    QAbstractSlider::value(this_01);
    QAbstractSlider::setValue((int)this_01);
    *(int *)(this_02 + 700) = *(int *)(this_02 + 700) + 1;
  }
  this_04 = *(QGraphicsView **)(this_02 + 4);
  QGraphicsViewPrivate::updateRubberBand(this_02,param_1);
  QGraphicsViewPrivate::storeMouseEvent(this_02,param_1);
  this_02[0x24a] = (QGraphicsViewPrivate)((byte)this_02[0x24a] & 0xfb);
  if (-1 < (int)((uint)(byte)this_02[0x194] << 0x1f)) {
    return;
  }
  if (((byte)this_02[0x195] & 2) != 0) {
    return;
  }
  pQVar4 = this_02 + 0x29c;
  iVar1 = FUN_4186e0fe(pQVar4);
  if (iVar1 == 0) {
    return;
  }
  QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)aQStack_48,0x9b);
  QGraphicsSceneEvent::setWidget(aQStack_48,*(QWidget **)(this_02 + 0x150));
  QGraphicsSceneMouseEvent::setButtonDownScenePos
            (aQStack_48,*(undefined4 *)(this_02 + 0x1f8),this_02 + 0x1c0);
  QGraphicsSceneMouseEvent::setButtonDownScreenPos
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(this_02 + 0x1f8),this_02 + 0x1d0
            );
  FUN_4187399e(aQStack_50,param_1 + 0x14);
  local_38 = mapToScene(this_04,aQStack_50);
  QGraphicsSceneMouseEvent::setScenePos((QGraphicsSceneMouseEvent *)aQStack_48,(QPointF *)&local_38)
  ;
  FUN_4187399e((QPointF *)&local_38,param_1 + 0x24);
  QGraphicsSceneMouseEvent::setScreenPos((QGraphicsSceneMouseEvent *)aQStack_48,(QPoint *)&local_38)
  ;
  QGraphicsSceneMouseEvent::setLastScenePos
            ((QGraphicsSceneMouseEvent *)aQStack_48,(QPointF *)(this_02 + 0x1d8));
  QGraphicsSceneMouseEvent::setLastScreenPos
            ((QGraphicsSceneMouseEvent *)aQStack_48,(QPoint *)(this_02 + 0x1e8));
  QGraphicsSceneMouseEvent::setButtons
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(param_1 + 0x30));
  QGraphicsSceneMouseEvent::setButton
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(param_1 + 0x2c));
  QGraphicsSceneMouseEvent::setModifiers
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(param_1 + 0xc));
  uVar6 = QGraphicsSceneMouseEvent::scenePos((QGraphicsSceneMouseEvent *)aQStack_48);
  *(undefined8 *)(this_02 + 0x1d8) = uVar6;
  QGraphicsSceneMouseEvent::screenPos();
  *(undefined4 *)(this_02 + 0x1e8) = uStack_60;
  *(undefined4 *)(this_02 + 0x1ec) = uStack_5c;
  bStack_3e = bStack_3e & 0xfb;
  if ((int)((uint)(byte)param_1[10] << 0x1e) < 0) {
    pQVar2 = (QObject *)FUN_4186e0fe(pQVar4);
    QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)aQStack_48);
  }
  else {
    pQVar2 = (QObject *)FUN_4186e0fe(pQVar4);
    QCoreApplication::sendEvent(pQVar2,(QEvent *)aQStack_48);
  }
  bVar5 = (bStack_3e & 4) != 0;
  this_02[0x24a] = (QGraphicsViewPrivate)((byte)this_02[0x24a] & 0xfb | bVar5 << 2);
  if (bVar5) {
    iVar1 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)aQStack_48);
    if (iVar1 != 0) goto LAB_4197ab5e;
  }
  iVar1 = FUN_4186e0fe(pQVar4);
  iVar1 = *(int *)(iVar1 + 4);
  if ((((int)((uint)*(byte *)(iVar1 + 0x69) << 0x1b) < 0) &&
      (-1 < (int)((uint)*(byte *)(iVar1 + 0x69) << 0x1a))) &&
     (*(int *)(*(int *)(iVar1 + 0xe4) + 0xc) == *(int *)(*(int *)(iVar1 + 0xe4) + 8))) {
    QGraphicsSceneMouseEvent::screenPos();
    uVar7 = QGraphicsSceneMouseEvent::scenePos((QGraphicsSceneMouseEvent *)aQStack_48);
    local_38 = uVar7;
    uVar3 = QGraphicsSceneEvent::widget(aQStack_48);
    FUN_419670b0(&uStack_54,iVar1,aQStack_50,(QPointF *)&local_38,uVar3);
    uVar3 = *(undefined4 *)(iVar1 + 0xe4);
    *(undefined4 *)(iVar1 + 0xe4) = uStack_54;
    uStack_54 = uVar3;
    FUN_4195fe68(&uStack_54);
  }
  iVar1 = FUN_4186e0fe(pQVar4);
  FUN_419602ea((QPointF *)&local_38,*(int *)(iVar1 + 4) + 0xe4);
  uVar7 = local_38;
  while( true ) {
    local_38._4_4_ = (int)(uVar7 >> 0x20);
    local_38._0_4_ = (uint)uVar7;
    if ((local_38._4_4_ != 0) || (puStack_30 == local_2c)) break;
    this_03 = (QGraphicsItem *)*puStack_30;
    local_38._4_4_ = 1;
    do {
      iVar1 = QGraphicsItem::hasCursor(this_03);
      if (iVar1 != 0) {
        QGraphicsItem::cursor();
        QGraphicsViewPrivate::_q_setViewportCursor(this_02,(QCursor *)aQStack_50);
        QCursor::~QCursor((QCursor *)aQStack_50);
        FUN_4195fe68((QPointF *)&local_38);
        goto LAB_4197ab5e;
      }
      local_38._4_4_ = local_38._4_4_ + -1;
    } while (local_38._4_4_ != 0);
    puStack_30 = puStack_30 + 1;
    uVar7 = (ulonglong)(uint)local_38;
  }
  local_38._4_4_ = local_38._4_4_ + 1;
  FUN_4195fe68((QPointF *)&local_38);
  if (this_02[0x2f0] != (QGraphicsViewPrivate)0x0) {
    this_02[0x2f0] = (QGraphicsViewPrivate)0x0;
    QWidget::setCursor(*(QCursor **)(this_02 + 0x150));
  }
LAB_4197ab5e:
  QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)aQStack_48);
  return;
}
