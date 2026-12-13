// 功能：发出 QGraphicsScene 的 changed 信号。
// 名称：changed
// 地址：0x4196641c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::changed(QList<QRectF> const&) */

void __thiscall QGraphicsScene::changed(QGraphicsScene *this,QList *param_1)

{
  void *local_10;
  QList *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
