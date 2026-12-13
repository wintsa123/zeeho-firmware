// 功能：构造 QTapAndHoldGesture 对象。
// 名称：QTapAndHoldGesture
// 地址：0x4188c0a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTapAndHoldGesture::QTapAndHoldGesture(QObject*) */

QTapAndHoldGesture * __thiscall
QTapAndHoldGesture::QTapAndHoldGesture(QTapAndHoldGesture *this,QObject *param_1)

{
  QGesturePrivate *pQVar1;

  pQVar1 = operator_new(0x68);
  FUN_4188cbc4();
  *(undefined **)pQVar1 = &DAT_41a27254;
  *(undefined4 *)(pQVar1 + 0x5c) = 0;
  *(undefined4 *)(pQVar1 + 0x60) = 0;
  *(undefined4 *)(pQVar1 + 100) = 0;
  QGesture::QGesture((QGesture *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a28a24;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = 2;
  return this;
}
