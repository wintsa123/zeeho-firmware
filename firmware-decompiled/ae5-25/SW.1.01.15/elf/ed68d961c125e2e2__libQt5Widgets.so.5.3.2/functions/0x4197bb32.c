// 功能：实现 viewportEvent：处理相关业务逻辑；调用 QGraphicsView::viewportEvent、FUN_4186e0fe、FUN_418739be、QAbstractScrollArea::viewport、QGraphicsViewPrivate::translateTouchEvent，使用字符串 "2changed(QList<QRectF>)"，并访问全局量 LAB_4197bdbc，按多分支选择处理路径。
// 名称：viewportEvent
// 地址：0x4197bb32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::viewportEvent(QEvent*) */

undefined4 __thiscall QGraphicsView::viewportEvent(QGraphicsView *this,QEvent *param_1)

{
  QObject *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QWidget *pQVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  int iVar7;
  uint uVar8;
  QGraphicsViewPrivate *pQVar9;
  QGraphicsViewPrivate *pQVar10;
  undefined4 uVar11;
  QEvent aQStack_2c [12];

  pQVar10 = *(QGraphicsViewPrivate **)(this + 4);
  pQVar9 = pQVar10 + 0x29c;
  pQVar1 = (QObject *)FUN_4186e0fe(pQVar9);
  if (pQVar1 == (QObject *)0x0) goto switchD_4197bb72_caseD_d;
  uVar8 = (uint)*(ushort *)(param_1 + 8);
  if (0x19 < uVar8) {
    if (uVar8 != 0xc6) {
      if (uVar8 < 199) {
        if (2 < uVar8 - 0xc2) goto switchD_4197bb72_caseD_d;
        iVar3 = FUN_418739be(this,0);
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = FUN_4186e0fe(pQVar9);
        if ((iVar3 == 0) || (-1 < (int)((uint)(byte)pQVar10[0x194] << 0x1f))) {
          param_1[10] = (QEvent)((byte)param_1[10] & 0xfb);
          return 1;
        }
        uVar2 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        QGraphicsViewPrivate::translateTouchEvent(pQVar10,(QTouchEvent *)param_1);
        goto LAB_4197bdbc;
      }
      if (uVar8 != 0xca) goto switchD_4197bb72_caseD_d;
    }
    iVar3 = FUN_418739be(this,0);
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = FUN_4186e0fe(pQVar9);
    if (iVar3 == 0) {
      return 1;
    }
    if (-1 < (int)((uint)(byte)pQVar10[0x194] << 0x1f)) {
      return 1;
    }
    pQVar4 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    QGestureEvent::setWidget((QGestureEvent *)param_1,pQVar4);
LAB_4197bdbc:
    pQVar1 = (QObject *)FUN_4186e0fe(pQVar9);
    QCoreApplication::sendEvent(pQVar1,param_1);
    return 1;
  }
  if (uVar8 < 10) goto switchD_4197bb72_caseD_d;
  switch(uVar8) {
  case 0xb:
    iVar3 = QApplication::activePopupWidget();
    if (iVar3 == 0) {
LAB_4197bc80:
      iVar3 = QApplication::activeModalWidget();
      if (iVar3 != 0) {
        iVar3 = QApplication::activeModalWidget();
        iVar7 = QWidget::window((QWidget *)this);
        if (iVar3 != iVar7) goto LAB_4197bccc;
      }
      iVar3 = QApplication::activeWindow();
      iVar7 = QWidget::window((QWidget *)this);
      if (iVar3 != iVar7) goto LAB_4197bccc;
    }
    else {
      iVar3 = QApplication::activePopupWidget();
      iVar7 = QWidget::window((QWidget *)this);
      if (iVar3 == iVar7) goto LAB_4197bc80;
LAB_4197bccc:
      iVar3 = FUN_4186e0fe(pQVar9);
      iVar3 = *(int *)(iVar3 + 4);
      if (*(int *)(*(int *)(iVar3 + 200) + 0xc) != *(int *)(*(int *)(iVar3 + 200) + 8)) {
        puVar5 = (undefined4 *)FUN_4197cac8(iVar3 + 200);
        FUN_4196a6da(iVar3,*puVar5,0);
      }
    }
    pQVar10[0x194] = (QGraphicsViewPrivate)((byte)pQVar10[0x194] & 0xf7);
    uVar11 = *(undefined4 *)(param_1 + 4);
    uVar2 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    *(undefined4 *)(param_1 + 4) = uVar2;
    pQVar1 = (QObject *)FUN_4186e0fe(pQVar9);
    QCoreApplication::sendEvent(pQVar1,param_1);
    *(undefined4 *)(param_1 + 4) = uVar11;
    break;
  case 0xc:
    pQVar10[0x195] = (QGraphicsViewPrivate)((byte)pQVar10[0x195] & 0xef);
    *(undefined4 *)(pQVar10 + 0x1f0) = 0;
    *(undefined4 *)(pQVar10 + 500) = 0;
    iVar3 = FUN_4186e0fe(pQVar9);
    if ((iVar3 != 0) && (pQVar10[0x30c] == (QGraphicsViewPrivate)0x0)) {
      pQVar10[0x30c] = (QGraphicsViewPrivate)0x1;
      ppuVar6 = (undefined **)(*(code *)**(undefined4 **)this)(this);
      if (ppuVar6 != &staticMetaObject) {
        iVar3 = QMetaObject::indexOfSlot((char *)ppuVar6);
        iVar7 = QMetaObject::indexOfSlot((char *)&staticMetaObject);
        if (iVar3 != iVar7) {
          uVar2 = FUN_4186e0fe(pQVar9);
          QObject::connect((Connection *)aQStack_2c,uVar2,"2changed(QList<QRectF>)",this,
                           "1updateScene(QList<QRectF>)",0);
          QMetaObject::Connection::~Connection((Connection *)aQStack_2c);
        }
      }
    }
    break;
  case 0x11:
    iVar3 = QWidget::isActiveWindow((QWidget *)this);
    if (iVar3 == 0) break;
    uVar2 = 0x18;
    goto LAB_4197bc46;
  case 0x12:
    if (((int)((uint)(byte)param_1[10] << 0x1e) < 0) ||
       (iVar3 = QWidget::isActiveWindow((QWidget *)this), iVar3 == 0)) break;
    uVar2 = 0x19;
LAB_4197bc46:
    QEvent::QEvent(aQStack_2c,uVar2);
    pQVar1 = (QObject *)FUN_4186e0fe(pQVar9);
    QCoreApplication::sendEvent(pQVar1,aQStack_2c);
    QEvent::~QEvent(aQStack_2c);
    break;
  case 0x19:
    iVar3 = *(int *)(pQVar1 + 4);
    if (*(int *)(*(int *)(iVar3 + 200) + 0xc) != *(int *)(*(int *)(iVar3 + 200) + 8)) {
      puVar5 = (undefined4 *)FUN_4197cac8(iVar3 + 200);
      FUN_4196a6da(iVar3,*puVar5,0);
    }
    pQVar1 = (QObject *)FUN_4186e0fe(pQVar9);
  case 10:
  case 0x18:
    QCoreApplication::sendEvent(pQVar1,param_1);
  }
switchD_4197bb72_caseD_d:
  uVar2 = QAbstractScrollArea::viewportEvent((QAbstractScrollArea *)this,param_1);
  return uVar2;
}
