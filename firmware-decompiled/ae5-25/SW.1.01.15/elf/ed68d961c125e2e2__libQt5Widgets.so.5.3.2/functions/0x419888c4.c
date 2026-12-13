// 功能：构造 QGraphicsAnchor 对象。
// 名称：QGraphicsAnchor
// 地址：0x419888c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::QGraphicsAnchor(QGraphicsAnchorLayout*) */

QGraphicsAnchor * __thiscall
QGraphicsAnchor::QGraphicsAnchor(QGraphicsAnchor *this,QGraphicsAnchorLayout *param_1)

{
  QObjectPrivate *pQVar1;
  undefined4 uVar2;

  pQVar1 = operator_new(0x54);
  FUN_419827dc(pQVar1,0x50302);
  QObject::QObject((QObject *)this,pQVar1,(QObject *)0x0);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_metaObject_41a33abc;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = uVar2;
  return this;
}
