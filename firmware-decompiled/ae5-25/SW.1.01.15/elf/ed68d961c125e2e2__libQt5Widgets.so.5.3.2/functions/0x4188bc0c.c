// 功能：构造 QGesture 对象。
// 名称：QGesture
// 地址：0x4188bc0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::QGesture(QObject*) */

QGesture * __thiscall QGesture::QGesture(QGesture *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x5c);
  FUN_4188cbc4();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2890c;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = 0x100;
  return this;
}
