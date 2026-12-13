// 功能：发出 QGraphicsScene 的 sceneRectChanged 信号。
// 名称：sceneRectChanged
// 地址：0x41966444
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::sceneRectChanged(QRectF const&) */

void __thiscall QGraphicsScene::sceneRectChanged(QGraphicsScene *this,QRectF *param_1)

{
  void *local_10;
  QRectF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
