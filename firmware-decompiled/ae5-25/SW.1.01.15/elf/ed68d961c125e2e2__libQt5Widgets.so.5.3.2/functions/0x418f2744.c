// 功能：构造 QSlider 对象。
// 名称：QSlider
// 地址：0x418f2744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::QSlider(Qt::Orientation, QWidget*) */

QSlider * __thiscall QSlider::QSlider(QSlider *this,undefined4 param_2,QWidget *param_3)

{
  QAbstractSliderPrivate *pQVar1;

  pQVar1 = operator_new(0x158);
  FUN_418c0606();
  *(undefined ***)pQVar1 = &PTR_FUN_418f2d38_1_41a2b10c;
  *(undefined4 *)(pQVar1 + 0x148) = 0;
  *(undefined4 *)(pQVar1 + 0x14c) = 0;
  *(undefined4 *)(pQVar1 + 0x150) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x154) = 0xffffffff;
  QAbstractSlider::QAbstractSlider((QAbstractSlider *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a32158;
  *(undefined ***)(this + 8) = &PTR__QSlider_41a3222c;
  *(undefined4 *)(*(int *)(this + 4) + 0x124) = param_2;
  FUN_418f2472();
  return this;
}
