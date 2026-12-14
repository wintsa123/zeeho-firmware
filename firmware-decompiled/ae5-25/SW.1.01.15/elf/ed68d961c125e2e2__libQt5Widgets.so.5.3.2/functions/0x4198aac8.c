// 功能：实现 grabGesture：处理相关业务逻辑；调用 QScroller::grabGesture、scroller、ungrabGesture、operator_new、FUN_4198cc88，使用字符串 "12QScrollTimer"，根据条件分支处理，读写参数对象字段。
// 名称：grabGesture
// 地址：0x4198aac8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::grabGesture(QObject*, QScroller::ScrollerGestureType) */

undefined4 QScroller::grabGesture(QObject *param_1,int param_2)

{
  byte bVar1;
  QGestureRecognizer *pQVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined8 uVar7;

  uVar7 = scroller(param_1);
  uVar3 = 0;
  if ((int)uVar7 != 0) {
    iVar5 = *(int *)((int)uVar7 + 8);
    if (*(int *)(iVar5 + 0x14) != 0) {
      ungrabGesture((QScroller *)param_1,(QObject *)((ulonglong)uVar7 >> 0x20));
    }
    if (param_2 - 1U < 3) {
      cVar6 = "12QScrollTimer"[param_2 + 0xe];
    }
    else {
      cVar6 = '\0';
    }
    pQVar2 = operator_new(8);
    FUN_4198cc88(pQVar2,cVar6);
    *(QGestureRecognizer **)(iVar5 + 0x14) = pQVar2;
    uVar3 = QGestureRecognizer::registerRecognizer(pQVar2);
    bVar1 = *(byte *)(*(int *)(param_1 + 4) + 0x10);
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      QWidget::grabGesture((QWidget *)param_1,uVar3,0);
      if (param_2 == 0) {
        QWidget::setAttribute(param_1,0x79,1);
      }
    }
    else {
      iVar4 = QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
      if (iVar4 != 0) {
        if (param_2 == 0) {
          QGraphicsItem::setAcceptTouchEvents((QGraphicsItem *)(iVar4 + 8),true);
        }
        QGraphicsObject::grabGesture(iVar4,*(undefined4 *)(iVar5 + 0x18),0);
      }
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x18);
  }
  return uVar3;
}
