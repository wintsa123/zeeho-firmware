// 功能：QGraphicsView：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x4197b4dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QGraphicsView::mouseReleaseEvent(QGraphicsView *this,QMouseEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  QObject *pQVar3;
  undefined4 uVar4;
  QCursor *pQVar5;
  QGraphicsViewPrivate *this_00;
  QGraphicsViewPrivate *pQVar6;
  bool bVar7;
  QPoint aQStack_40 [8];
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  byte local_26;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  if (*(int *)(this_00 + 400) == 2) {
    if ((((int)((uint)(byte)this_00[0x194] << 0x1f) < 0) && (*(int *)(param_1 + 0x30) == 0)) &&
       (this_00[0x2b4] != (QGraphicsViewPrivate)0x0)) {
      if (*(int *)(this_00 + 0x294) != 3) {
        if (*(int *)(this_00 + 0x294) == 0) {
          FUN_4197ca08(this_00);
        }
        else {
          pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
          QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
          QGraphicsViewPrivate::rubberBandRegion((QWidget *)&local_30,(QRect *)this_00);
          QWidget::update(pQVar2,(QRegion *)&local_30);
          QRegion::~QRegion((QRegion *)&local_30);
        }
      }
      this_00[0x2b4] = (QGraphicsViewPrivate)0x0;
      iVar1 = FUN_418d6bc2(this_00 + 0x2a4);
      if (iVar1 == 0) {
        *(undefined4 *)(this_00 + 0x2ac) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2b0) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2a4) = 0;
        *(undefined4 *)(this_00 + 0x2a8) = 0;
        local_38._0_4_ = 0;
        local_38._4_4_ = 0;
        local_30 = 0;
        local_2c = 0;
        rubberBandChanged(0,0,0,0,this,*(undefined4 *)(this_00 + 0x2a4),
                          *(undefined4 *)(this_00 + 0x2a8),*(undefined4 *)(this_00 + 0x2ac),
                          *(undefined4 *)(this_00 + 0x2b0));
      }
    }
  }
  else if ((*(int *)(this_00 + 400) == 1) && (*(int *)(param_1 + 0x2c) == 1)) {
    pQVar5 = (QCursor *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    QCursor::QCursor((QCursor *)&local_30,0x11);
    QWidget::setCursor(pQVar5);
    QCursor::~QCursor((QCursor *)&local_30);
    this_00[0x195] = (QGraphicsViewPrivate)((byte)this_00[0x195] & 0xfd);
    iVar1 = FUN_4186e0fe(this_00 + 0x29c);
    if ((iVar1 != 0) &&
       ((((int)((uint)(byte)this_00[0x194] << 0x1f) < 0 &&
         (-1 < (int)((uint)(byte)this_00[0x24a] << 0x1d))) && (*(int *)(this_00 + 700) < 7)))) {
      QGraphicsScene::clearSelection();
    }
  }
  QGraphicsViewPrivate::storeMouseEvent(this_00,param_1);
  if ((int)((uint)(byte)this_00[0x194] << 0x1f) < 0) {
    pQVar6 = this_00 + 0x29c;
    iVar1 = FUN_4186e0fe(pQVar6);
    if (iVar1 != 0) {
      QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_30,0x9d)
      ;
      pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      QGraphicsSceneEvent::setWidget((QGraphicsSceneEvent *)&local_30,pQVar2);
      QGraphicsSceneMouseEvent::setButtonDownScenePos
                ((QGraphicsSceneEvent *)&local_30,*(undefined4 *)(this_00 + 0x1f8),this_00 + 0x1c0);
      QGraphicsSceneMouseEvent::setButtonDownScreenPos
                ((QGraphicsSceneMouseEvent *)&local_30,*(undefined4 *)(this_00 + 0x1f8),
                 this_00 + 0x1d0);
      FUN_4187399e(aQStack_40,param_1 + 0x14);
      local_38 = mapToScene(this,aQStack_40);
      QGraphicsSceneMouseEvent::setScenePos
                ((QGraphicsSceneMouseEvent *)&local_30,(QPointF *)&local_38);
      FUN_4187399e((QPointF *)&local_38,param_1 + 0x24);
      QGraphicsSceneMouseEvent::setScreenPos
                ((QGraphicsSceneMouseEvent *)&local_30,(QPoint *)&local_38);
      QGraphicsSceneMouseEvent::setLastScenePos
                ((QGraphicsSceneMouseEvent *)&local_30,(QPointF *)(this_00 + 0x1d8));
      QGraphicsSceneMouseEvent::setLastScreenPos
                ((QGraphicsSceneMouseEvent *)&local_30,(QPoint *)(this_00 + 0x1e8));
      QGraphicsSceneMouseEvent::setButtons
                ((QGraphicsSceneMouseEvent *)&local_30,*(undefined4 *)(param_1 + 0x30));
      QGraphicsSceneMouseEvent::setButton
                ((QGraphicsSceneMouseEvent *)&local_30,*(undefined4 *)(param_1 + 0x2c));
      QGraphicsSceneMouseEvent::setModifiers
                ((QGraphicsSceneMouseEvent *)&local_30,*(undefined4 *)(param_1 + 0xc));
      local_26 = local_26 & 0xfb;
      if ((int)((uint)(byte)param_1[10] << 0x1e) < 0) {
        pQVar3 = (QObject *)FUN_4186e0fe(pQVar6);
        QCoreApplication::sendSpontaneousEvent(pQVar3,(QEvent *)&local_30);
      }
      else {
        pQVar3 = (QObject *)FUN_4186e0fe(pQVar6);
        QCoreApplication::sendEvent(pQVar3,(QEvent *)&local_30);
      }
      bVar7 = (local_26 & 4) != 0;
      this_00[0x24a] = (QGraphicsViewPrivate)((byte)this_00[0x24a] & 0xfb | bVar7 << 2);
      if (bVar7) {
        iVar1 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)&local_30);
        if (iVar1 == 0) {
          uVar4 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
          iVar1 = FUN_418739be(uVar4,0x26);
          if (iVar1 != 0) {
            QGraphicsViewPrivate::_q_unsetViewportCursor(this_00);
          }
        }
      }
      QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_30);
    }
  }
  return;
}
