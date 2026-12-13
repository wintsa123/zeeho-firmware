// 功能：构造 QSwipeGesture 对象。
// 名称：QSwipeGesture
// 地址：0x4188bf2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::QSwipeGesture(QObject*) */

QSwipeGesture * __thiscall QSwipeGesture::QSwipeGesture(QSwipeGesture *this,QObject *param_1)

{
  QGesturePrivate *pQVar1;

  pQVar1 = operator_new(0x98);
  FUN_4188cbc4();
  *(undefined4 *)(pQVar1 + 100) = 0;
  *(undefined **)pQVar1 = &DAT_41a27234;
  *(undefined4 *)(pQVar1 + 0x5c) = 0;
  *(undefined4 *)(pQVar1 + 0x60) = 0;
  *(undefined4 *)(pQVar1 + 0x68) = 0;
  *(undefined4 *)(pQVar1 + 0x6c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pQVar1 + 0x70) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pQVar1 + 0x74) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(pQVar1 + 0x84) = 0;
  pQVar1[0x80] = (QGesturePrivate)0x0;
  *(undefined4 *)(pQVar1 + 0x78) = 0;
  *(undefined4 *)(pQVar1 + 0x7c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  QGesture::QGesture((QGesture *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a289b4;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = 5;
  return this;
}
