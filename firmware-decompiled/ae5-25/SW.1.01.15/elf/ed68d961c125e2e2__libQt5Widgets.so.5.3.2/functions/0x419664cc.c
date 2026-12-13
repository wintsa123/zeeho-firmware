// 功能：QGraphicsScene：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x419664cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::eventFilter(QObject*, QEvent*) */

undefined4 __thiscall
QGraphicsScene::eventFilter(QGraphicsScene *this,QObject *param_1,QEvent *param_2)

{
  short sVar1;
  QEvent *pQVar2;

  if ((QCoreApplication::self == param_1) &&
     ((sVar1 = *(short *)(param_2 + 8), sVar1 == 0x24 || (sVar1 == 0x26)))) {
    pQVar2 = operator_new(0xc);
    QEvent::QEvent(pQVar2,sVar1);
    QCoreApplication::postEvent((QObject *)this,pQVar2,0);
  }
  return 0;
}
