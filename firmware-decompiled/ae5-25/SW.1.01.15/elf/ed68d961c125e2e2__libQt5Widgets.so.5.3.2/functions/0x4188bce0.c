// 功能：构造 QPanGesture 对象。
// 名称：QPanGesture
// 地址：0x4188bce0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::QPanGesture(QObject*) */

QPanGesture * __thiscall QPanGesture::QPanGesture(QPanGesture *this,QObject *param_1)

{
  QGesturePrivate *pQVar1;

  pQVar1 = operator_new(0x80);
  FUN_4188cbc4();
  *(undefined4 *)(pQVar1 + 0x6c) = 0;
  *(undefined4 *)(pQVar1 + 0x70) = 0;
  *(undefined **)pQVar1 = &DAT_41a27214;
  *(undefined4 *)(pQVar1 + 0x5c) = 0;
  *(undefined4 *)(pQVar1 + 0x60) = 0;
  *(undefined4 *)(pQVar1 + 100) = 0;
  *(undefined4 *)(pQVar1 + 0x68) = 0;
  *(undefined4 *)(pQVar1 + 0x74) = 0;
  *(undefined4 *)(pQVar1 + 0x78) = 0;
  *(undefined4 *)(pQVar1 + 0x7c) = 0;
  QGesture::QGesture((QGesture *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a28944;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = 3;
  return this;
}
