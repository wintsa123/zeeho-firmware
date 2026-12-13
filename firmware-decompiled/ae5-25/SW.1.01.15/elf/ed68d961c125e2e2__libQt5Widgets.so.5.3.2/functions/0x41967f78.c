// 功能：构造 QGraphicsScene 对象。
// 名称：QGraphicsScene
// 地址：0x41967f78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::QGraphicsScene(QRectF const&, QObject*) */

QGraphicsScene * __thiscall
QGraphicsScene::QGraphicsScene(QGraphicsScene *this,QRectF *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x198);
  FUN_419669d4();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2f39c;
  FUN_41967e98(*(undefined4 *)(this + 4));
  setSceneRect(this,param_1);
  return this;
}
