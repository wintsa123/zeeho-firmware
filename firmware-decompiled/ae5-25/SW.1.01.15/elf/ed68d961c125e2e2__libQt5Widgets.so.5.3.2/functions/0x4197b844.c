// 功能：QGraphicsView：设置 Scene。
// 名称：setScene
// 地址：0x4197b844
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setScene(QGraphicsScene*) */

void __thiscall QGraphicsView::setScene(QGraphicsView *this,QGraphicsScene *param_1)

{
  QGraphicsScene *pQVar1;
  QObject *pQVar2;
  int iVar3;
  QGraphicsViewPrivate *pQVar4;
  QGraphicsViewPrivate *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  pQVar4 = this_00 + 0x29c;
  pQVar1 = (QGraphicsScene *)FUN_4186e0fe(pQVar4);
  if (param_1 != pQVar1) {
    FUN_4197ca08(this_00);
    pQVar2 = (QObject *)FUN_4186e0fe(pQVar4);
    if (pQVar2 != (QObject *)0x0) {
      QObject::disconnect(pQVar2,"2changed(QList<QRectF>)",(QObject *)this,
                          "1updateScene(QList<QRectF>)");
      pQVar2 = (QObject *)FUN_4186e0fe(pQVar4);
      QObject::disconnect(pQVar2,"2sceneRectChanged(QRectF)",(QObject *)this,
                          "1updateSceneRect(QRectF)");
      iVar3 = FUN_4186e0fe(pQVar4);
      FUN_419672b8(*(undefined4 *)(iVar3 + 4),this);
      this_00[0x194] = (QGraphicsViewPrivate)((byte)this_00[0x194] & 0xfb);
      iVar3 = QWidget::isActiveWindow((QWidget *)this);
      if ((iVar3 != 0) && (iVar3 = FUN_418739be(this,0xf), iVar3 != 0)) {
        QEvent::QEvent((QEvent *)&local_28,0x19);
        pQVar2 = (QObject *)FUN_4186e0fe(pQVar4);
        QCoreApplication::sendEvent(pQVar2,(QEvent *)&local_28);
        QEvent::~QEvent((QEvent *)&local_28);
      }
      iVar3 = QWidget::hasFocus((QWidget *)this);
      if (iVar3 != 0) {
        pQVar1 = (QGraphicsScene *)FUN_4186e0fe(pQVar4);
        QGraphicsScene::clearFocus(pQVar1);
      }
    }
    FUN_4186e10c(pQVar4,param_1);
    iVar3 = FUN_4186e0fe(pQVar4);
    if (iVar3 == 0) {
      QGraphicsViewPrivate::recalculateContentSize(this_00);
    }
    else {
      QObject::connect((Connection *)&local_28,iVar3,"2sceneRectChanged(QRectF)",this,
                       "1updateSceneRect(QRectF)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_28);
      this_00[0x30c] = (QGraphicsViewPrivate)0x0;
      iVar3 = FUN_4186e0fe(pQVar4);
      FUN_4196905e(*(undefined4 *)(iVar3 + 4),this);
      QGraphicsViewPrivate::recalculateContentSize(this_00);
      sceneRect(this);
      local_28 = extraout_s0;
      local_24 = extraout_s1;
      local_20 = extraout_s2;
      local_1c = extraout_s3;
      uVar5 = FUN_4189add8((Connection *)&local_28);
      this_00[0x194] = (QGraphicsViewPrivate)((byte)this_00[0x194] | 0x80);
      *(undefined8 *)(this_00 + 0x280) = uVar5;
      iVar3 = FUN_4186e0fe(pQVar4);
      if ((*(byte *)(*(int *)(iVar3 + 4) + 0x69) & 0x30) != 0x30) {
        QWidget::setAttribute(*(undefined4 *)(this_00 + 0x150),2,1);
      }
      iVar3 = FUN_4186e0fe(pQVar4);
      if (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0x6a) << 0x1f)) {
        QWidget::setAttribute(*(undefined4 *)(this_00 + 0x150),0x79,1);
      }
      iVar3 = QWidget::isActiveWindow((QWidget *)this);
      if ((iVar3 != 0) && (iVar3 = FUN_418739be(this,0xf), iVar3 != 0)) {
        QEvent::QEvent((QEvent *)&local_28,0x18);
        pQVar2 = (QObject *)FUN_4186e0fe(pQVar4);
        QCoreApplication::sendEvent(pQVar2,(QEvent *)&local_28);
        QEvent::~QEvent((QEvent *)&local_28);
      }
    }
    QGraphicsViewPrivate::updateInputMethodSensitivity(this_00);
    iVar3 = FUN_4186e0fe(pQVar4);
    if ((iVar3 != 0) && (iVar3 = QWidget::hasFocus((QWidget *)this), iVar3 != 0)) {
      pQVar1 = (QGraphicsScene *)FUN_4186e0fe(pQVar4);
      QGraphicsScene::setFocus(pQVar1,7);
    }
  }
  return;
}
