// 功能：构造 QPinchGesture 对象。
// 名称：QPinchGesture
// 地址：0x4188bdb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::QPinchGesture(QObject*) */

QPinchGesture * __thiscall QPinchGesture::QPinchGesture(QPinchGesture *this,QObject *param_1)

{
  QGesturePrivate *pQVar1;

  pQVar1 = operator_new(0xa8);
  FUN_4188cbc4();
  *(undefined4 *)(pQVar1 + 0x7c) = 0x3f800000;
  *(undefined **)pQVar1 = &DAT_41a27224;
  *(undefined4 *)(pQVar1 + 0x5c) = 0;
  *(undefined4 *)(pQVar1 + 0x60) = 0;
  *(undefined4 *)(pQVar1 + 100) = 0;
  *(undefined4 *)(pQVar1 + 0x68) = 0;
  *(undefined4 *)(pQVar1 + 0x6c) = 0;
  *(undefined4 *)(pQVar1 + 0x70) = 0;
  *(undefined4 *)(pQVar1 + 0x74) = 0;
  *(undefined4 *)(pQVar1 + 0x78) = 0;
  *(undefined4 *)(pQVar1 + 0x88) = 0;
  *(undefined4 *)(pQVar1 + 0x8c) = 0;
  *(undefined4 *)(pQVar1 + 0x90) = 0;
  pQVar1[0x94] = (QGesturePrivate)0x1;
  *(undefined4 *)(pQVar1 + 0x80) = 0x3f800000;
  *(undefined4 *)(pQVar1 + 0x84) = 0x3f800000;
  *(undefined4 *)(pQVar1 + 0x98) = 0;
  *(undefined4 *)(pQVar1 + 0x9c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pQVar1 + 0xa0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pQVar1 + 0xa4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  QGesture::QGesture((QGesture *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2897c;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = 4;
  return this;
}
