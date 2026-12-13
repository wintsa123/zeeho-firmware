// 功能：QGraphicsScene：设置 Style。
// 名称：setStyle
// 地址：0x4196a5a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setStyle(QStyle*) */

void __thiscall QGraphicsScene::setStyle(QGraphicsScene *this,QStyle *param_1)

{
  QStyle *pQVar1;
  QObject *pQVar2;
  int iVar3;
  QGraphicsItem *this_00;
  QGraphicsScene aQStack_38 [4];
  QEvent aQStack_34 [12];
  undefined1 auStack_28 [4];
  int local_24;
  undefined4 *local_20;

  iVar3 = *(int *)(this + 4);
  pQVar1 = *(QStyle **)(iVar3 + 0x108);
  if (pQVar1 != param_1) {
    if (pQVar1 != (QStyle *)0x0) {
      (**(code **)(*(int *)pQVar1 + 0x10))();
    }
    *(QStyle **)(iVar3 + 0x108) = param_1;
    if (param_1 != (QStyle *)0x0) {
      QObject::setParent((QObject *)param_1);
    }
    QEvent::QEvent(aQStack_34,100);
    QCoreApplication::sendEvent((QObject *)this,aQStack_34);
    items(aQStack_38,this,1);
    FUN_419602ea(auStack_28,aQStack_38);
    FUN_4195fe68(aQStack_38);
    while (iVar3 = FUN_4195fff8(auStack_28), iVar3 != 0) {
      this_00 = (QGraphicsItem *)*local_20;
      pQVar2 = (QObject *)(this_00 + -8);
      if (this_00 == (QGraphicsItem *)0x0) {
        pQVar2 = (QObject *)0x0;
      }
      for (; local_24 != 0; local_24 = local_24 + -1) {
        iVar3 = QGraphicsItem::isWidget(this_00);
        if ((iVar3 != 0) && (iVar3 = QGraphicsWidget::testAttribute(pQVar2,0x56), iVar3 == 0)) {
          QCoreApplication::sendEvent(pQVar2,aQStack_34);
        }
      }
      local_20 = local_20 + 1;
    }
    FUN_4195fe68(auStack_28);
    QEvent::~QEvent(aQStack_34);
  }
  return;
}
