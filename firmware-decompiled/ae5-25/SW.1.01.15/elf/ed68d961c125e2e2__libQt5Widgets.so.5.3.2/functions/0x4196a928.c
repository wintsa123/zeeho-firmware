// 功能：QGraphicsScene：设置 Focus。
// 名称：setFocus
// 地址：0x4196a928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setFocus(Qt::FocusReason) */

void __thiscall QGraphicsScene::setFocus(QGraphicsScene *this,undefined4 param_2)

{
  int iVar1;
  QEvent aQStack_20 [20];

  if ((-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0x69) << 0x1d)) &&
     (iVar1 = isActive(this), iVar1 != 0)) {
    QFocusEvent::QFocusEvent((QFocusEvent *)aQStack_20,8,param_2);
    QCoreApplication::sendEvent((QObject *)this,aQStack_20);
    QFocusEvent::~QFocusEvent((QFocusEvent *)aQStack_20);
  }
  return;
}
