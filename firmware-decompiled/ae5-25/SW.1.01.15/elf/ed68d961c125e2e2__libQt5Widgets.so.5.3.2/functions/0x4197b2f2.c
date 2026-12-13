// 功能：QGraphicsView：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x4197b2f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mousePressEvent(QMouseEvent*) */

void __thiscall QGraphicsView::mousePressEvent(QGraphicsView *this,QMouseEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  QObject *pQVar3;
  QCursor *pQVar4;
  QGraphicsViewPrivate *this_00;
  QPoint *pQVar5;
  QPointF *pQVar6;
  QGraphicsViewPrivate *pQVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_38;
  undefined4 uStack_34;
  byte local_2e;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  QGraphicsViewPrivate::storeMouseEvent(this_00,param_1);
  this_00[0x24a] = (QGraphicsViewPrivate)((byte)this_00[0x24a] & 0xfb);
  if ((int)((uint)(byte)this_00[0x194] << 0x1f) < 0) {
    pQVar5 = (QPoint *)(this_00 + 0x1d0);
    pQVar6 = (QPointF *)(this_00 + 0x1c0);
    FUN_4187399e((QGraphicsSceneEvent *)&local_38,param_1 + 0x14);
    pQVar7 = this_00 + 0x29c;
    *(undefined4 *)(this_00 + 0x1c8) = local_38;
    *(undefined4 *)(this_00 + 0x1cc) = uStack_34;
    uVar9 = mapToScene(this,(QPoint *)(this_00 + 0x1c8));
    *(undefined8 *)(this_00 + 0x1c0) = uVar9;
    FUN_4187399e((QGraphicsSceneEvent *)&local_38,param_1 + 0x24);
    *(undefined4 *)pQVar5 = local_38;
    *(undefined4 *)(this_00 + 0x1d4) = uStack_34;
    *(undefined4 *)(this_00 + 0x1d8) = *(undefined4 *)pQVar6;
    *(undefined4 *)(this_00 + 0x1dc) = *(undefined4 *)(this_00 + 0x1c4);
    *(undefined4 *)(this_00 + 0x1e8) = *(undefined4 *)pQVar5;
    *(undefined4 *)(this_00 + 0x1ec) = *(undefined4 *)(this_00 + 0x1d4);
    *(undefined4 *)(this_00 + 0x1f8) = *(undefined4 *)(param_1 + 0x2c);
    iVar1 = FUN_4186e0fe(pQVar7);
    if (iVar1 != 0) {
      QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_38,0x9c)
      ;
      pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QGraphicsSceneEvent::setWidget((QGraphicsSceneEvent *)&local_38,pQVar2);
      QGraphicsSceneMouseEvent::setButtonDownScenePos
                ((QGraphicsSceneEvent *)&local_38,*(undefined4 *)(this_00 + 0x1f8),pQVar6);
      QGraphicsSceneMouseEvent::setButtonDownScreenPos
                ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(this_00 + 0x1f8),pQVar5);
      QGraphicsSceneMouseEvent::setScenePos((QGraphicsSceneMouseEvent *)&local_38,pQVar6);
      QGraphicsSceneMouseEvent::setScreenPos((QGraphicsSceneMouseEvent *)&local_38,pQVar5);
      QGraphicsSceneMouseEvent::setLastScenePos
                ((QGraphicsSceneMouseEvent *)&local_38,(QPointF *)(this_00 + 0x1d8));
      QGraphicsSceneMouseEvent::setLastScreenPos
                ((QGraphicsSceneMouseEvent *)&local_38,(QPoint *)(this_00 + 0x1e8));
      QGraphicsSceneMouseEvent::setButtons
                ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(param_1 + 0x30));
      QGraphicsSceneMouseEvent::setButton
                ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(param_1 + 0x2c));
      QGraphicsSceneMouseEvent::setModifiers
                ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(param_1 + 0xc));
      local_2e = local_2e & 0xfb;
      if ((int)((uint)(byte)param_1[10] << 0x1e) < 0) {
        pQVar3 = (QObject *)FUN_4186e0fe(pQVar7);
        QCoreApplication::sendSpontaneousEvent(pQVar3,(QEvent *)&local_38);
      }
      else {
        pQVar3 = (QObject *)FUN_4186e0fe(pQVar7);
        QCoreApplication::sendEvent(pQVar3,(QEvent *)&local_38);
      }
      bVar8 = (local_2e & 4) != 0;
      param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb | bVar8 << 2);
      this_00[0x24a] = (QGraphicsViewPrivate)((byte)this_00[0x24a] & 0xfb | bVar8 << 2);
      if (bVar8) {
        QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_38);
        return;
      }
      QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_38);
    }
  }
  if (*(int *)(this_00 + 400) == 2) {
    if ((this_00[0x2b4] == (QGraphicsViewPrivate)0x0) &&
       ((int)((uint)(byte)this_00[0x194] << 0x1f) < 0)) {
      param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
      *(undefined4 *)(this_00 + 0x2a4) = 0;
      *(undefined4 *)(this_00 + 0x2a8) = 0;
      this_00[0x2b4] = (QGraphicsViewPrivate)0x1;
      *(undefined4 *)(this_00 + 0x2ac) = 0xffffffff;
      *(undefined4 *)(this_00 + 0x2b0) = 0xffffffff;
      iVar1 = FUN_4186e0fe(this_00 + 0x29c);
      if (iVar1 != 0) {
        QGraphicsScene::clearSelection();
      }
    }
  }
  else if ((*(int *)(this_00 + 400) == 1) && (*(int *)(param_1 + 0x2c) == 1)) {
    param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
    this_00[0x195] = (QGraphicsViewPrivate)((byte)this_00[0x195] | 2);
    *(undefined4 *)(this_00 + 700) = 0;
    pQVar4 = (QCursor *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    QCursor::QCursor((QCursor *)&local_38,0x12);
    QWidget::setCursor(pQVar4);
    QCursor::~QCursor((QCursor *)&local_38);
  }
  return;
}
